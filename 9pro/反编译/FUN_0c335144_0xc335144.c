//  @ 0xc335144  (thumb)

void FUN_0c335144(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  undefined1 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  
  uVar3 = (uint)*(byte *)((int)param_3 + 0x17);
  if (uVar3 == 0) {
    piVar1 = (int *)FUN_0c3350c8((int)param_3 + 0xe,param_2 == 0x65);
    if (piVar1 == (int *)0x0) {
      iVar5 = *piRam200d5350;
      piVar4 = piRam200d5350;
      piVar1 = (int *)func_0x0c30e73e(0x28);
      func_0x0c30e788(iVar5,piVar1);
      if (param_2 == 0x65) {
        piVar4 = (int *)(piVar1[8] | 0x80);
      }
      if (param_2 == 0x65) {
        piVar1[8] = (int)piVar4;
      }
    }
    *piVar1 = *param_3;
    iVar5 = func_0x0c315f84((int)param_3 + 0xe);
    piVar1[3] = iVar5;
  }
  else {
    for (piVar1 = *(int **)*piRam200d5350; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[-2]) {
      if (*param_3 == *piVar1) {
        switch(uVar3) {
        case 1:
          FUN_0c332558();
          break;
        case 2:
          uVar3 = (uint)*(byte *)((int)param_3 + 0x16);
          bVar6 = (int)(uVar3 << 0x1e) < 0;
          if (bVar6) {
            uVar3 = piVar1[8];
          }
          if (bVar6) {
            uVar3 = uVar3 | 0x40;
          }
          if (bVar6) {
            piVar1[8] = uVar3;
          }
          *(short *)(piVar1 + 9) = (short)param_3[1];
          if ((piVar1[8] & 0x40U) == 0) {
            uVar2 = 1;
          }
          else {
            uVar2 = 0xb;
          }
          *(undefined1 *)((int)piVar1 + 0x26) = uVar2;
          func_0x0c4349f0(piVar1 + 4,(int)param_3 + 6,8,uVar2,param_4);
          func_0x0c310b84(*piRam200d5350 + 0x1c);
          break;
        case 3:
          uVar3 = piVar1[8];
          bVar6 = -1 < (int)(uVar3 << 0x18);
          if (bVar6) {
            uVar3 = uVar3 | 4;
          }
          if (bVar6) {
            piVar1[8] = uVar3;
          }
          FUN_0c330f34();
          FUN_0c332644();
          break;
        case 4:
          func_0x0c4349f0(piVar1 + 4,(int)param_3 + 6,8,uVar3 - 1,param_4);
        }
        break;
      }
    }
  }
  func_0x0c070790(param_3);
  return;
}



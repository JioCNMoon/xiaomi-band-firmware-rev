// FUN_0c1894a0 @ 0xc1894a0  (thumb)

int FUN_0c1894a0(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  int iVar6;
  
  iVar2 = (**(code **)(*param_1 + 0x38))(param_1,0x29);
  iVar3 = (**(code **)(*param_1 + 0x38))(param_1,0x2b);
  if ((iVar2 == 0) || (iVar3 == 0)) {
    uVar4 = 0x2c671508;
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x28);
    iVar3 = *(int *)(iVar3 + 0x28);
    if ((iVar2 != 0) && (iVar3 != 0)) {
      if (*(int *)(iVar2 + 0x14) == 0) {
        FUN_0c06b0e8(7,0x2c671523,0x2c671504);
        param_1[0x2a] = 0;
        *(undefined2 *)(param_1 + 0x2b) = 0x300;
      }
      else {
        iVar6 = *(int *)(iVar2 + 0xc);
        param_1[0x2a] = iVar6;
        bVar1 = *(byte *)(iVar2 + 0x10);
        *(byte *)(param_1 + 0x2b) = bVar1;
        if (bVar1 < 0x51) {
          if (bVar1 < 0x33) {
            if (0x19 < bVar1) {
              iVar6 = 2;
            }
            uVar5 = (undefined1)iVar6;
            if (bVar1 < 0x1a) {
              uVar5 = 3;
            }
          }
          else {
            uVar5 = 1;
          }
        }
        else {
          uVar5 = 0;
        }
        *(undefined1 *)((int)param_1 + 0xad) = uVar5;
        FUN_0c06b0e8(7,0x2c671541,0x2c671504);
      }
      if (param_2 != 0) {
        *(undefined2 *)((int)param_1 + 0xae) = *(undefined2 *)(iVar3 + 0xc);
        *(undefined2 *)(param_1 + 0x2c) = *(undefined2 *)(iVar3 + 0xe);
        *(undefined2 *)((int)param_1 + 0xb2) = *(undefined2 *)(iVar3 + 0x10);
        *(undefined2 *)(param_1 + 0x2d) = *(undefined2 *)(iVar3 + 0x12);
        return param_2;
      }
      return 1;
    }
    uVar4 = 0x2c671516;
  }
  FUN_0c06b0e8(3,uVar4,0x2c671504);
  return 0;
}



// FUN_0c320984 @ 0xc320984  (thumb)

void FUN_0c320984(undefined4 param_1,undefined4 param_2,ushort *param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  ushort uVar3;
  undefined1 uVar4;
  uint uVar5;
  
  piVar1 = piRam200d4eac;
  if ((piRam200d4eac != (int *)0x0) && (iVar2 = FUN_0c310bd4(0xc), iVar2 == 0)) {
    if ((param_4 & 0xffff) == 0x70) {
      uVar3 = *param_3;
    }
    else {
      uVar3 = (ushort)(byte)*param_3;
    }
    if (param_4 >> 0x10 == 0x2006) {
      if (*(int *)(*piVar1 + 0x58) != 0) {
        FUN_0c31f3f2();
      }
    }
    else {
      iVar2 = *(int *)(*piVar1 + 0x50);
      if ((iVar2 != 0) && (*(byte *)(iVar2 + 5) < 2)) {
        uVar5 = (uint)*(byte *)(iVar2 + 6);
        if (*(byte *)(iVar2 + 5) == 1) {
          if (uVar5 == 7) {
            FUN_0c320458();
            goto LAB_0c3209b8;
          }
        }
        else if (uVar5 == 6) {
          renderPage(iVar2,uVar3,1);
          FUN_0c31ecf4();
          goto LAB_0c3209b8;
        }
        if (uVar5 == 8) {
          uVar4 = 6;
        }
        else if (uVar5 < 9) {
          if (1 < uVar5 - 6) goto LAB_0c3209b8;
          uVar4 = 1;
        }
        else {
          if (uVar5 != 9) goto LAB_0c3209b8;
          uVar4 = 7;
        }
        *(undefined1 *)(iVar2 + 6) = uVar4;
      }
    }
  }
LAB_0c3209b8:
  FUN_0c070790(param_3);
  return;
}



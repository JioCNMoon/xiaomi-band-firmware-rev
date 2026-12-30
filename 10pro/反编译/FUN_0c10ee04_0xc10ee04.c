// FUN_0c10ee04 @ 0xc10ee04  (thumb)

int FUN_0c10ee04(uint *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  
  if (((param_1 == (uint *)0x0) || (uVar5 = param_1[4], uVar5 == 0)) || (param_2 == (uint *)0x0)) {
    iVar1 = -9;
  }
  else {
    if (param_1 != param_2) {
      FUN_0c0fa04c(uVar5);
      iVar1 = FUN_0c10ec08(param_2);
      if (iVar1 < 0) goto LAB_0c10eea6;
      uVar3 = *param_1;
      param_2[5] = 0;
      *param_2 = uVar3 & 0xfffffbff;
      uVar2 = param_1[3];
      param_2[2] = param_1[2];
      param_2[3] = uVar2;
      param_2[4] = uVar5;
      if (*(int *)(uVar5 + 0x10) != 0) {
        if ((*(ushort *)(uVar5 + 0xe) & 0xf) == 3) {
          pcVar4 = *(code **)(*(int *)(uVar5 + 0x10) + 0x30);
          if ((pcVar4 != (code *)0x0) && (iVar1 = (*pcVar4)(param_1,param_2), iVar1 < 0))
          goto LAB_0c10eea6;
        }
        else {
          param_2[5] = param_1[5];
          *param_2 = uVar3 & 0xfffffbff | 0x40;
          if (((code *)**(undefined4 **)(uVar5 + 0x10) != (code *)0x0) &&
             (iVar1 = (*(code *)**(undefined4 **)(uVar5 + 0x10))(param_2), iVar1 < 0)) {
LAB_0c10eea6:
            FUN_0c0fa7e4(uVar5);
            return iVar1;
          }
          if (((*param_1 & 0x40) == 0) && (iVar1 = FUN_0c10ff88(param_2,0x30a), iVar1 < 0)) {
            pcVar4 = *(code **)(*(int *)(uVar5 + 0x10) + 4);
            if (pcVar4 != (code *)0x0) {
              (*pcVar4)(param_2);
            }
            goto LAB_0c10eea6;
          }
        }
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}



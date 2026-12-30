// FUN_0c2fa5f4 @ 0xc2fa5f4  (thumb)

uint FUN_0c2fa5f4(undefined4 param_1,int *param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  byte bVar5;
  
  if (param_2 != (int *)0x0) {
    iVar1 = *param_2;
    iVar4 = param_4;
    if ((iVar1 == 0) || (iVar4 = param_2[1], uVar2 = param_3, iVar4 == 0)) {
      uVar2 = 0;
      iVar1 = FUN_0c064b8a(0x2c6ede1e,0x49,0,iVar4,param_4);
    }
    bVar5 = (uVar2 & 0x22) != 0;
    if ((int)(uVar2 << 0x17) < 0) {
      bVar5 = bVar5 | 4;
    }
    if ((uVar2 & 0x12c0) == 0) {
      iVar4 = FUN_0c2f72e0();
      if ((-1 < iVar4) || ((int)(param_3 << 0x1f) < 0)) {
        bVar5 = bVar5 | 4;
      }
    }
    else {
      if ((int)(param_3 << 0x16) < 0) {
        uVar3 = 0x6e;
      }
      else if ((param_3 & 0x1000) == 0) {
        uVar3 = 0x6f;
      }
      else {
        uVar3 = 0x65;
      }
      *(undefined2 *)(iVar1 + 0x10) = uVar3;
      FUN_0c2f94f4(*param_2,param_2[2],param_3);
      bVar5 = bVar5 | 0x18;
    }
    FUN_0c2fa58c(param_2 + 1,1,bVar5);
    if (*(int *)(param_2[1] + 8) != 0) {
      *(undefined2 *)(param_2[2] + 0x14) = 0;
      *(undefined4 *)(param_2[2] + 0x10) = 0;
      *(undefined4 *)(param_2[2] + 0xc) = 0;
    }
  }
  return param_3;
}



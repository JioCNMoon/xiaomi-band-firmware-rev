// FUN_0c304ffc @ 0xc304ffc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c304ffc(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  int iVar4;
  undefined1 auStack_38 [8];
  int iStack_30;
  uint uStack_2c;
  uint uStack_28;
  byte bStack_24;
  
  if ((*(int *)(param_1 + 0x14) == 0) && (iVar4 = *(int *)(param_1 + 0x10), iVar4 != 0))
  goto LAB_0c30501a;
  uVar3 = 0xaa;
  while( true ) {
    iVar4 = 0;
    FUN_0c064b8a(0x2c6f0d6c,uVar3);
    param_2 = extraout_r1;
LAB_0c30501a:
    iVar4 = *(int *)(iVar4 + 0x1c);
    if (iVar4 != 0) break;
    uVar3 = 0xb2;
  }
  iVar1 = FUN_0c069e40(iVar4 + 0xc);
  if (-1 < iVar1) {
    iVar1 = FUN_0c3008f4(iVar4);
    if (iVar1 == 0) {
      if ((param_3 & 3) == 1) {
        iVar1 = FUN_0c304f3c(iVar4,auStack_38,param_2);
        if (iVar1 < 0) {
          FUN_0c06b0e8(3,0x2c6f1664,0x2c6f1ce6,param_2,iVar1);
        }
        else if ((uStack_2c & 7) == 1) {
          FUN_0c06b0e8(3,0x2c6f16a6,0x2c6f1ce6);
          iVar1 = -0x15;
        }
        else if ((uStack_2c & 7) == 2) {
          iVar1 = func_0x0c434888(param_2);
          puVar2 = (uint *)FUN_0c07112c(iVar1 + 0x1c);
          if (puVar2 == (uint *)0x0) {
            FUN_0c06b0e8(3,0x2c6f1297,0x2c6f1ce6);
            iVar1 = -0xc;
          }
          else {
            puVar2[2] = uStack_28;
            *(byte *)(puVar2 + 6) = (byte)uStack_2c & 0xf;
            FUN_0c0669c8((int)puVar2 + 0x19,param_2,iVar1 + 1);
            *puVar2 = iStack_30 + 0x20 + (uint)bStack_24 & 0xfffffff0;
            iVar1 = curRoute(iVar4,puVar2);
            if (iVar1 < 0) {
              FUN_0c06b0e8(3,0x2c6f12c3,0x2c6f1ce6,iVar1);
              FUN_0c070790(puVar2);
            }
            else {
              *(uint **)(param_1 + 0x14) = puVar2;
              *(int *)(iVar4 + 0x20) = *(int *)(iVar4 + 0x20) + 1;
            }
          }
        }
        else {
          FUN_0c06b0e8(3,_FUN_0c305154,0x2c6f1ce6);
          iVar1 = -6;
        }
      }
      else {
        FUN_0c06b0e8(3,0x2c5daa60,0x2c6f1ce6);
        iVar1 = -0xd;
      }
    }
    else {
      FUN_0c06b0e8(3,0x2c6f11e2,0x2c6f1ce6,iVar1);
    }
    FUN_0c069ed4(iVar4 + 0xc);
  }
  return iVar1;
}



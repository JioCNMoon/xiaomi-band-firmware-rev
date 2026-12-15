// FUN_0ca28044 @ 0xca28044  (thumb)

int FUN_0ca28044(uint *param_1,int param_2,uint param_3,uint param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  uint unaff_r10;
  uint uVar3;
  bool bVar4;
  int iStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  byte bStack_2c;
  
  if (param_2 == 0) {
LAB_0ca281fa:
    iVar1 = -0x16;
  }
  else {
    bVar4 = (int)(param_3 << 0x1d) < 0;
    if (bVar4) {
      unaff_r10 = *param_5;
    }
    if (!bVar4) {
      unaff_r10 = 0x1b6;
    }
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    bStack_2c = (byte)((param_3 << 0x13) >> 0x1f);
    iStack_30 = 0;
    iStack_44 = param_2;
    iVar1 = FUN_0ca0fa00(&iStack_44);
    if (-1 < iVar1) {
      if (uStack_40 == 0) {
        FUN_0ca3dfe4(0x2ccf9f40,0xb1,0);
        uVar3 = 0;
LAB_0ca281f0:
        FUN_0ca3dfe4(0x2ccf9f40,0xba,uVar3);
        goto LAB_0ca281fa;
      }
      uVar2 = *(ushort *)(uStack_40 + 0x10) & 0xf;
      uVar3 = uStack_40;
      if (uVar2 == 0xc) {
        uVar3 = *(uint *)(uStack_40 + 0x20);
        if (uVar3 == 0) goto LAB_0ca281f0;
        uVar2 = *(ushort *)(uVar3 + 0x10) & 0xf;
      }
      if ((bStack_2c != 0) && (uVar2 == 8)) {
        return -0x28;
      }
      if ((int)((0x84U >> uVar2) << 0x1f) < 0) {
        FUN_0ca10174(uVar3);
        if (iStack_30 != 0) {
          FUN_0ca42c48();
          iStack_30 = 0;
        }
        iVar1 = FUN_0ca00248(param_1,param_2,param_3);
        return iVar1;
      }
      iVar1 = *(int *)(uVar3 + 0x14);
      if (uVar2 == 0) {
LAB_0ca280d4:
        *param_1 = param_3;
        param_1[4] = uVar3;
        if ((int)(param_3 << 0x14) < 0) {
          iVar1 = FUN_0ca2aabc(param_1,uStack_34);
        }
        else {
          uVar2 = *(ushort *)(uVar3 + 0x10) & 0xf;
          if (uVar2 == 3) {
            if ((code *)**(undefined4 **)(uVar3 + 0x14) == (code *)0x0) goto LAB_0ca2815e;
            iVar1 = (*(code *)**(undefined4 **)(uVar3 + 0x14))
                              (param_1,uStack_34,param_3,unaff_r10 & ~param_4);
          }
          else {
            if (-1 < (int)((0x403U >> uVar2) << 0x1f)) goto LAB_0ca280f8;
            if ((code *)**(undefined4 **)(uVar3 + 0x14) == (code *)0x0) goto LAB_0ca2815e;
            iVar1 = (*(code *)**(undefined4 **)(uVar3 + 0x14))(param_1);
          }
        }
        if (iVar1 == -0x15) {
          if ((int)(param_3 << 0x1e) < 0) goto LAB_0ca280fc;
          iVar1 = FUN_0ca2aabc(param_1,uStack_34);
        }
        if (-1 < iVar1) {
LAB_0ca2815e:
          if (iStack_30 != 0) {
            FUN_0ca42c48();
          }
          *param_1 = *param_1 & 0xffffffd3;
          return 0;
        }
      }
      else if (iVar1 == 0) {
LAB_0ca280f8:
        iVar1 = -6;
      }
      else {
        if (((((-1 < (int)(param_3 << 0x1f)) || (*(int *)(iVar1 + 0x20) != 0)) ||
             (*(int *)(iVar1 + 8) != 0)) &&
            (((-1 < (int)(param_3 << 0x1e) || (*(int *)(iVar1 + 0x24) != 0)) ||
             (*(int *)(iVar1 + 0xc) != 0)))) || (*(int *)(iVar1 + 0x14) != 0)) goto LAB_0ca280d4;
        iVar1 = -0xd;
      }
LAB_0ca280fc:
      param_1[4] = 0;
      FUN_0ca10174(uVar3);
    }
    if (iStack_30 != 0) {
      FUN_0ca42c48();
    }
  }
  return iVar1;
}



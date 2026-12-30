// FUN_0c2500fc @ 0xc2500fc  (thumb)

int FUN_0c2500fc(int *param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  int iStack_24;
  
  iVar2 = *(int *)(param_2 + 0xc);
  uVar5 = (uint)*(byte *)(iVar2 + 0x1c1);
  iStack_24 = 0;
  iVar4 = *(int *)(iVar2 + 0x50);
  if ((int)(uVar5 << 0x1e) < 0) {
    iVar6 = *(int *)(iVar2 + 0x68);
    if (*(int *)(param_2 + 0x10) == 1) {
LAB_0c250130:
      uVar7 = (uint)*(ushort *)(iVar2 + 0x30a);
    }
    else if ((int)(uVar5 << 0x1d) < 0) {
      uVar7 = *(uint *)(iVar2 + 0x304);
    }
    else {
      uVar7 = *(uint *)(iVar2 + 0x300);
    }
    bVar8 = iVar6 == iVar4;
    iVar4 = iVar6;
    if (bVar8) goto LAB_0c2501fe;
    iVar2 = FUN_0c130bb0(iVar6,0x3a);
    if (iVar2 == 0) goto LAB_0c250202;
LAB_0c250144:
    uVar3 = 0x2cb2d600;
    uVar1 = 0x2cb484ac;
  }
  else {
    if (*(int *)(param_2 + 0x10) == 1) {
      iVar6 = *(int *)(iVar2 + 0x5c);
      goto LAB_0c250130;
    }
    if (-1 < (int)(uVar5 << 0x1d)) {
      uVar7 = *(uint *)(iVar2 + 0x300);
      if (-1 < (int)(uVar5 << 0x1c)) goto LAB_0c250202;
      goto LAB_0c250144;
    }
    uVar7 = *(uint *)(iVar2 + 0x304);
LAB_0c2501fe:
    if ((int)(uVar5 << 0x1c) < 0) goto LAB_0c250144;
LAB_0c250202:
    uVar3 = 0x2cb31d9c;
    uVar1 = uVar3;
  }
  iVar4 = FUN_0c254e04(0x2cb43da8,uVar3,iVar4,uVar1,uVar7);
  if (iVar4 == 0) {
    iVar2 = 0x1b;
  }
  else {
    uVar1 = func_0x0c4c85b0();
    iVar2 = FUN_0c24e7b4(&iStack_24,0x2cb43db4,7,0,0,iVar4,uVar1,0,0);
    if ((((((iVar2 == 0) &&
           (iVar2 = FUN_0c24abe8(param_3,*(undefined4 *)(param_2 + 0xc),iStack_24,0,
                                 *(undefined4 *)(iStack_24 + 0x10),1), iVar2 == 0)) &&
          ((param_4 != 1 ||
           ((iVar2 = FUN_0c24a740(param_3,*(undefined4 *)(param_2 + 0xc),0x2cc5f5d4,4), iVar2 != 0
            || (iVar2 = FUN_0c241010(iStack_24 + 0x18,0x2cc5f5d4,iVar4), iVar2 == 0)))))) &&
         (((*(int *)(param_3 + 0xca4) == 0 || (iVar2 = FUN_0c24110c(iStack_24 + 0x18), iVar2 == 0))
          && (((iVar2 = FUN_0c24a740(param_3,*(undefined4 *)(param_2 + 0xc),0x2cb43034,10),
               iVar2 != 0 || (*(int *)(param_3 + 0x534) == 0)) ||
              (iVar2 = FUN_0c241010(iStack_24 + 0x18,0x2cb43034), iVar2 == 0)))))) &&
        (((param_4 != 1 ||
          (iVar2 = FUN_0c24a740(param_3,*(undefined4 *)(param_2 + 0xc),0x2cb43450,0x10), iVar2 != 0)
          ) || (iVar2 = FUN_0c241010(iStack_24 + 0x18,0x2cb43450,0x2cb43dbc), iVar2 == 0)))) &&
       (iVar2 = FUN_0c24b754(param_3,1,iStack_24 + 0x18), iVar2 == 0)) goto LAB_0c2501d8;
  }
  if (iStack_24 != 0) {
    FUN_0c24e8d4();
    iStack_24 = 0;
  }
LAB_0c2501d8:
  (*pcRam200c9aec)(iVar4);
  *param_1 = iStack_24;
  return iVar2;
}



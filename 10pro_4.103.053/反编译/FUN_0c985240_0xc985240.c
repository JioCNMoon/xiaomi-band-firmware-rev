// FUN_0c985240 @ 0xc985240  (thumb)

undefined4 FUN_0c985240(int param_1,byte *param_2,int param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  if (param_2 != (byte *)0x0) {
    iVar5 = 0;
    iVar6 = 0x2ce0f700;
    do {
      iStack_38 = func_0x0c597140(*(undefined4 *)(iVar5 * 8 + 0x2ce0f700),param_2);
      iVar8 = iVar5 * 8;
      iVar3 = iVar5 * 8;
      iVar5 = iVar5 + 1;
      if (iStack_38 == 0) {
        if (param_3 == 0) {
          return 0xffffffea;
        }
        bVar1 = *(byte *)(iVar3 + 0x2ce0f707);
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          uVar4 = 0x811c9dc5;
          bVar1 = *param_2;
          while (bVar1 != 0) {
            param_2 = param_2 + 1;
            uVar4 = (uVar4 ^ bVar1) * 0x1000193;
            bVar1 = *param_2;
          }
          iStack_34 = iStack_38;
          iStack_30 = iStack_38;
          iStack_2c = iStack_38;
          FUN_0ca46938(&iStack_38,0x10,0x2cbd31dc,uVar4);
          FUN_0ca4ef40(4,0,0x2ccf01f8,0x2ce0f68c,0x2ccf014c,&iStack_38);
          return 0xffffffe2;
        }
        uVar2 = (uint)*(byte *)(iVar3 + 0x2ce0f706);
        uVar4 = uVar2;
        if (param_4 <= uVar2) {
          uVar4 = param_4;
        }
        iVar3 = param_1 + -0x58 + (uint)*(ushort *)(iVar3 + 0x2ce0f704);
        iVar5 = 0x200b8060;
        puVar7 = (uint *)(param_1 + -0x10);
        uVar9 = *puVar7;
        if (uVar9 == 0x7fffffff) {
          bVar10 = (bool)hasExclusiveAccess(puVar7);
          iVar5 = 1;
          if (bVar10) {
            iVar5 = 0;
            *puVar7 = *(uint *)(iRam200b8060 + 0x34);
          }
        }
        if (uVar9 != 0x7fffffff || iVar5 != 0) goto LAB_0c98546e;
        goto LAB_0c9852d0;
      }
    } while (iVar5 != 4);
  }
  return 0xfffffffe;
  while( true ) {
    iVar5 = 0x200b8060;
    uVar9 = *puVar7;
    if (uVar9 == 0x7fffffff) {
      bVar10 = (bool)hasExclusiveAccess(puVar7);
      iVar5 = 1;
      if (bVar10) {
        iVar5 = 0;
        *puVar7 = *(uint *)(iRam200b8060 + 0x34);
      }
    }
    if (uVar9 == 0x7fffffff && iVar5 == 0) break;
LAB_0c98546e:
    iVar5 = FUN_0ca67ca8(puVar7);
    if ((-1 < iVar5) || ((iVar5 != -4 && (iVar5 != -0x7d)))) break;
  }
LAB_0c9852d0:
  func_0x0c595e30(iVar3,param_3,uVar4);
  iVar5 = func_0x0c596e18(iVar3 + uVar4,0,uVar2 - uVar4);
  if ((bVar1 & 2) == 0) {
    ExclusiveAccess(puVar7);
    bVar10 = *puVar7 == (*puVar7 & 0x7fffffff);
    if (bVar10) {
      *puVar7 = 0x7fffffff;
      iVar6 = 0;
    }
    if (bVar10 && iVar6 == 0) {
      return 0;
    }
  }
  else {
    iVar6 = *(int *)(param_1 + 0x18);
    if (iVar6 != 0) {
      ExclusiveAccess(puVar7);
      bVar10 = *puVar7 != (*puVar7 & 0x7fffffff);
      if (!bVar10) {
        *puVar7 = 0x7fffffff;
        iVar5 = 0;
      }
      if (bVar10 || iVar5 != 0) {
        FUN_0ca67ffc(puVar7);
      }
      bVar1 = *param_2;
      iStack_38 = 0;
      iStack_34 = 0;
      iStack_30 = 0;
      iStack_2c = 0;
      uVar4 = 0x811c9dc5;
      while (bVar1 != 0) {
        param_2 = param_2 + 1;
        uVar4 = (uVar4 ^ bVar1) * 0x1000193;
        bVar1 = *param_2;
      }
      FUN_0ca46938(&iStack_38,0x10,0x2cbd31dc,uVar4);
      FUN_0ca4ef40(6,0,0x2ccf021c,0x2ce0f68c,0x2ccf014c,&iStack_38);
      FUN_0c985144(param_1 + -0x58,iVar8 + 0x2ce0f700,iVar6);
      return 0;
    }
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 1 << (iVar8 >> 3 & 0xffU);
    ExclusiveAccess(puVar7);
    if (*puVar7 == (*puVar7 & 0x7fffffff)) {
      *puVar7 = 0x7fffffff;
      goto LAB_0c9853ce;
    }
  }
  FUN_0ca67ffc(puVar7);
  if ((bVar1 & 2) == 0) {
    return 0;
  }
LAB_0c9853ce:
  bVar1 = *param_2;
  iStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  uVar4 = 0x811c9dc5;
  while (bVar1 != 0) {
    param_2 = param_2 + 1;
    uVar4 = (uVar4 ^ bVar1) * 0x1000193;
    bVar1 = *param_2;
  }
  FUN_0ca46938(&iStack_38,0x10,0x2cbd31dc,uVar4);
  FUN_0ca4ef40(6,0,0x2ccf023c,0x2ce0f68c,0x2ccf014c,&iStack_38);
  return 0;
}



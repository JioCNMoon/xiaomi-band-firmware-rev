// FUN_0c2955fc @ 0xc2955fc  (thumb)

undefined4 FUN_0c2955fc(int param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  bool bVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int *piStack_238;
  undefined4 uStack_234;
  short sStack_230;
  undefined2 uStack_22e;
  undefined1 auStack_22c [128];
  undefined1 auStack_1ac [132];
  undefined1 auStack_128 [260];
  
  bVar2 = false;
  iVar8 = *(int *)(param_1 + 0x4c4);
  uVar6 = (uint)*(ushort *)(param_1 + 0x160);
  uVar10 = (uint)*(ushort *)(param_1 + 0x162);
  piStack_238 = (int *)0x0;
  if (iVar8 == 0) {
    if (uVar6 == 0) {
      return 0;
    }
    func_0x0c596e18(&uStack_22e,0,0x82);
  }
  else {
    func_0x0c596e18(&sStack_230,0,0x84);
    uVar3 = func_0x0c5975d8(iVar8);
    if (uVar3 < 0xff) {
      func_0x0c596e18(auStack_128,0,0x100);
      uVar9 = func_0x0c5975d8(0x2cbe83dc);
      iVar5 = FUN_0ca4eea8(0x2cbe83dc,iVar8,uVar9);
      if (iVar5 == 0) {
        iVar5 = func_0x0c5975d8(0x2cbe83dc);
        bVar2 = true;
        iVar8 = iVar8 + iVar5;
LAB_0c295748:
        iVar5 = func_0x0c5975d8(iVar8);
        iVar5 = FUN_0ca5d560(param_3,1,0x46,iVar8,iVar5 + 1);
        if (iVar5 == 0) {
          if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
            FUN_0c29ce60(param_1,0x2cbe83e8,iVar8);
          }
          return 0;
        }
        iVar5 = FUN_0c2ad8d8(2,iVar8,auStack_128,0x100);
        if (iVar5 == 1) {
          return 1;
        }
        if (iVar5 != 2) {
          if (iVar5 == 0) {
            if (bVar2) {
              FUN_0c29cd8c(param_1,0x2cbe8414,iVar8);
              return 0x2d;
            }
          }
          else if (bVar2) goto LAB_0c29584e;
          goto LAB_0c2957c8;
        }
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c29ce60(param_1,0x2cbe8434,iVar8,auStack_128,2);
        }
      }
      else {
        uVar9 = func_0x0c5975d8(0x2cbe83e0);
        iVar5 = FUN_0ca4eea8(0x2cbe83e0,iVar8,uVar9);
        if (iVar5 != 0) goto LAB_0c295748;
        iVar5 = func_0x0c5975d8(0x2cbe83e0);
        iVar8 = iVar8 + iVar5;
LAB_0c2957c8:
        uVar1 = *(undefined1 *)(param_2 + 0x310);
        *(undefined1 *)(param_2 + 0x310) = 1;
        iVar5 = FUN_0c2a68fc(param_1,iVar8,0x50,0,&piStack_238);
        if (iVar5 == 1) {
          FUN_0c291d5c(param_1,&piStack_238);
        }
        *(undefined1 *)(param_2 + 0x310) = uVar1;
        if (piStack_238 == (int *)0x0) {
LAB_0c29584e:
          *(byte *)(param_1 + 0xce0) = *(byte *)(param_1 + 0xce0) & 0xf7;
          FUN_0c29cd8c(param_1,0x2cbe8498,iVar8);
          return 0x2d;
        }
        FUN_0c2a65f8(*piStack_238,auStack_128,0x100);
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c29ce60(param_1,0x2cbe8468,iVar8,2,auStack_128,*(undefined4 *)(*piStack_238 + 4));
        }
        FUN_0c2a6bfc(param_1,piStack_238);
        if (*(int *)(*piStack_238 + 4) != 2) {
          return 1;
        }
      }
      iVar8 = FUN_0ca4402c(2,auStack_128,auStack_22c);
      if (iVar8 < 1) {
        uVar9 = 0;
        goto LAB_0c29564c;
      }
    }
  }
  sStack_230 = 2;
  uStack_22e = FUN_0ca43e70(uVar6);
  uVar9 = 0x10;
LAB_0c29564c:
  while( true ) {
    iVar8 = FUN_0ca5ca48(param_3,&sStack_230,uVar9);
    uVar10 = uVar10 - 1;
    if (-1 < iVar8) {
      uStack_234 = 0x84;
      func_0x0c596e18(auStack_1ac,0);
      iVar8 = FUN_0ca5cc38(param_3,auStack_1ac,&uStack_234);
      if (-1 < iVar8) {
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c29ce60(param_1,0x2cbe84d8,uVar6);
        }
        *(byte *)(param_2 + 0x1c2) = *(byte *)(param_2 + 0x1c2) | 0x40;
        return 0;
      }
      puVar4 = (undefined4 *)FUN_0ca40254();
      uVar7 = *puVar4;
      *(undefined4 *)(param_1 + 0x8ac) = uVar7;
      uVar9 = FUN_0c2be628(uVar7,auStack_128,0x100);
      FUN_0c29cd8c(param_1,0x2cbe84b0,uVar7,uVar9);
      return 0x2d;
    }
    uVar6 = uVar6 + 1 & 0xffff;
    if (((int)uVar10 < 1) || (uVar6 == 0)) break;
    if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
      FUN_0c29ce60(param_1,0x2cbe84e8,uVar6 - 1);
    }
    if (sStack_230 == 2) {
      uStack_22e = FUN_0ca43e80(uVar6);
    }
  }
  puVar4 = (undefined4 *)FUN_0ca40254();
  uVar7 = *puVar4;
  *(undefined4 *)(param_1 + 0x8ac) = uVar7;
  uVar9 = FUN_0c2be628(uVar7,auStack_128,0x100);
  FUN_0c29cd8c(param_1,0x2cbe8514,uVar7,uVar9);
  return 0x2d;
}



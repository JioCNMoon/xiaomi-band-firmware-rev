// FUN_0c984fa0 @ 0xc984fa0  (thumb)

int FUN_0c984fa0(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  bool bVar6;
  
  if (param_1 == 0) {
    iVar3 = -0x16;
  }
  else {
    puVar1 = (undefined4 *)FUN_0c957e70(0x2cbd7d1c);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)FUN_0ca58054(0x78);
      if (puVar1 == (undefined4 *)0x0) {
        FUN_0ca4ef40(3,0,0x2ccf0180,0x2ce0f678,0x2ccf014c);
        iVar3 = -0xc;
      }
      else {
        FUN_0ca42574(puVar1 + 0x12);
        puVar1[0x11] = 0xffffffff;
        func_0x0c595e30(puVar1,param_1,0x44);
        *(undefined1 *)((int)puVar1 + 0x23) = 0;
        *(undefined1 *)((int)puVar1 + 0x43) = 0;
        iVar3 = FUN_0c957d64(0x2cbd7d1c,puVar1);
        if (-1 < iVar3) {
          uVar5 = *puVar1;
          goto LAB_0c985054;
        }
        FUN_0ca4ef40(3,0,0x2ccf019c,0x2ce0f678,0x2ccf014c,iVar3);
        FUN_0ca67c64(puVar1 + 0x12);
        FUN_0ca57f88(puVar1);
      }
    }
    else {
      puVar4 = puVar1 + 0x12;
      do {
        uVar2 = *puVar4;
        bVar6 = uVar2 == 0x7fffffff;
        if ((bVar6) && (bVar6 = (bool)hasExclusiveAccess(puVar4), bVar6)) {
          *puVar4 = *(uint *)(iRam200b8060 + 0x34);
        }
      } while (((!bVar6) && (uVar2 = FUN_0ca67ca8(puVar4), (int)uVar2 < 0)) &&
              ((uVar2 == 0xfffffffc || (uVar2 == 0xffffff83))));
      if (puVar1[0x1c] == 0) {
        iVar3 = func_0x0c595e30(puVar1,param_1,0x44);
        *(undefined1 *)((int)puVar1 + 0x23) = 0;
        *(undefined1 *)((int)puVar1 + 0x43) = 0;
        ExclusiveAccess(puVar4);
        bVar6 = *puVar4 != (*puVar4 & 0x7fffffff);
        if (!bVar6) {
          *puVar4 = 0x7fffffff;
          iVar3 = 0;
        }
        if (bVar6 || iVar3 != 0) {
          FUN_0ca67ffc(puVar4);
        }
        uVar5 = *puVar1;
LAB_0c985054:
        FUN_0ca4ef40(6,0,0x2ccf0154,0x2ce0f668,0x2ccf014c,uVar5,puVar1 + 1,puVar1 + 9);
        return 0;
      }
      ExclusiveAccess(puVar4);
      bVar6 = *puVar4 != (*puVar4 & 0x7fffffff);
      if (!bVar6) {
        *puVar4 = 0x7fffffff;
        uVar2 = 0;
      }
      if (bVar6 || uVar2 != 0) {
        FUN_0ca67ffc(puVar4);
      }
      FUN_0ca4ef40(4,0,0x2ccf011c,0x2ce0f678,0x2ccf014c);
      iVar3 = -0x10;
    }
  }
  return iVar3;
}



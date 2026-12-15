// FUN_0c631044 @ 0xc631044  (thumb)

void FUN_0c631044(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  
  if ((puRam201066f8 == (undefined4 *)0x0) &&
     (puRam201066f8 = (undefined4 *)func_0x0c596910(0xc), puRam201066f8 == (undefined4 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc4f8ac,0x2cc4e0d8,0x2cdc8014);
    return;
  }
  iVar2 = FUN_0c62ed84();
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8,0x2cdc8014);
  }
  else {
    iVar3 = FUN_0c633804();
    if (iVar3 != 0) {
      (**(code **)(iVar3 + 0x48))(iVar3,0);
      func_0x0c596f60(param_1,0xff,0);
      iVar12 = iVar2 + 0x81;
      func_0x0c595d88(param_1,0x77,0);
      iVar4 = func_0x0c597140(iVar12,0x2ccef414);
      puVar11 = puRam201066f8;
      if (iVar4 == 0) {
        iVar12 = 0x2cc4f8e4;
      }
      uVar5 = FUN_0c5f96d8(param_1,iVar12,1,0,0);
      puVar1 = puRam201066f8;
      puVar11[2] = uVar5;
      func_0x0c595e50(puVar1[2],0xc630ed9,7,0);
      puVar11 = puRam201066f8;
      uVar5 = FUN_0c90d4b4(param_1,0);
      puVar1 = puRam201066f8;
      *puVar11 = uVar5;
      FUN_0c90d498(*puVar1,0);
      FUN_0c90d4e0(*puRam201066f8,0x22);
      FUN_0c90d59c(*puRam201066f8,0);
      FUN_0c90d500(*puRam201066f8,0x2cc4f8f0,1);
      func_0x0c596248(*puRam201066f8,0x40,0x22);
      uVar9 = 0xffd2d2d2;
      uVar8 = 0;
      uVar7 = 0;
      uVar6 = 0;
      FUN_0c90d5b8(*puRam201066f8,0xff999999,0xff00a945,0xffe52c20,0xffe52c20,0xffd2d2d2,0,0,0);
      func_0x0c597290(*puRam201066f8,1,100,0x3c);
      puVar11 = puRam201066f8;
      uVar5 = func_0x0c597170(param_1);
      puVar1 = puRam201066f8;
      puVar11[1] = uVar5;
      func_0x0c595b38(puVar1[1],2,0);
      FUN_0c909364(puRam201066f8[1],0x2011a0b8,0xff,0);
      func_0x0c596868(puRam201066f8[1],0xff,0);
      func_0x0c5966a0(puRam201066f8[1],0x999999,0);
      func_0x0c596ac8(puRam201066f8[1],*puRam201066f8,0x14,0x12,0);
      FUN_0c90d550(*puRam201066f8,*(undefined1 *)(iVar2 + 200));
      FUN_0c90d574(*puRam201066f8,*(undefined1 *)(iVar2 + 0xcc));
      func_0x0c5973b8(puRam201066f8[1],0x2ccc37b8,*(undefined4 *)(iVar2 + 200));
      uRam200d99cc = FUN_0ca41974(0x2cc4f7b4);
      uRam200d99dc = FUN_0ca41974(0x2cc4f2e0);
      uRam200d99ec = FUN_0ca41974(0x2cc4f91c);
      uRam200d99fc = FUN_0ca41974(0x2cc4f938);
      uRam200d9a0c = FUN_0ca41974(0x2cc4f954);
      puVar11 = (undefined4 *)0x200d99c0;
      iVar4 = 0;
      iVar12 = 0;
LAB_0c631232:
      do {
        iVar10 = iVar4;
        if (puVar11[1] == 1) {
          if (*(int *)(iVar2 + 0xdc) != 1) goto LAB_0c631286;
          FUN_0ca4ef40(6,0,0x2cc4f970,0x2cc4e0d8,0x2cdc8014);
        }
        else {
          if (puVar11[1] == 4) {
            iVar4 = FUN_0c62ed84();
            if (iVar4 == 0) {
              FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8,0x2cdc7fcc);
LAB_0c6313ce:
              FUN_0ca4ef40(6,0,0x2cc4f9ec,0x2cc4e0d8,0x2cdc8014,uVar9,uVar8,uVar7,uVar6);
              goto LAB_0c6312e8;
            }
            uVar6 = (uint)*(byte *)(iVar4 + 0x101);
            uVar7 = (uint)*(byte *)(iVar4 + 0x102);
            uVar8 = (uint)*(byte *)(iVar4 + 0x100);
            uVar9 = (uint)*(byte *)(iVar4 + 0x105);
            FUN_0ca4ef40(6,0,0x2cc4f990,0x2cc4e0d8,0x2cdc7fcc,uVar9,uVar8,uVar7,uVar6);
            if (*(char *)(iVar4 + 0x105) == '\0') {
              if (*(char *)(iVar4 + 0x101) == '\0') goto LAB_0c6313ce;
            }
            else if ((*(uint *)(iVar4 + 0x100) & 0xffffff) == 0) goto LAB_0c6313ce;
          }
LAB_0c631286:
          uVar5 = FUN_0c5f6ed4(param_1);
          *puVar11 = uVar5;
          func_0x0c595e50(uVar5,0xc630ee5,7,iVar10);
          func_0x0c596248(*puVar11,0x148,0x70);
          func_0x0c5964d0(*puVar11,0x222222,0);
          uVar9 = 0;
          uVar8 = 0;
          FUN_0c5f6f20(*puVar11,puVar11[2],puVar11[3],0,0);
          if (iVar10 == 0) {
            func_0x0c596ac8(uRam200d99c0,param_1,2,0,0x78);
            puVar11 = puVar11 + 4;
            iVar4 = 1;
            iVar12 = iVar10;
            goto LAB_0c631232;
          }
          func_0x0c596ac8(*puVar11,*(undefined4 *)(iVar12 * 0x10 + 0x200d99c0),0xe,0,8);
          iVar12 = iVar10;
        }
LAB_0c6312e8:
        puVar11 = puVar11 + 4;
        iVar4 = iVar10 + 1;
        if (iVar10 + 1 == 5) {
          func_0x0c595d70(param_1,uRam201066fc,0);
          FUN_0ca4ef40(6,0,0x2cc4fa10,0x2cc4e0d8,0x2cdc8014,uRam201066fc,uVar8);
                    /* WARNING: Could not recover jumptable at 0x0c631328. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(iVar3 + 0xa4))(iVar3,0xc630f49,param_1,0);
          return;
        }
      } while( true );
    }
    FUN_0ca4ef40(3,0,0x2cc4f010,0x2cc4e0d8,0x2cdc8014);
  }
  if (puRam201066f8 != (undefined4 *)0x0) {
    func_0x0c596b38();
  }
  puRam201066f8 = (undefined4 *)0x0;
  return;
}



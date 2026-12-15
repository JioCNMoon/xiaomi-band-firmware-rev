// nfc_check_chipinfo_process @ 0xc8df4fd  (thumb)

/* WARNING: Possible PIC construction at 0x0c19fc5e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c19fc98: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8df5b4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c19fc9c) */
/* WARNING: Removing unreachable block (ram,0x0c19fc62) */
/* WARNING: Removing unreachable block (ram,0x0c8df5b8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int nfc_check_chipinfo_process
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint extraout_r2;
  uint extraout_r2_00;
  char cVar6;
  uint uVar7;
  uint unaff_r4;
  undefined4 unaff_r5;
  uint *puVar8;
  undefined1 *unaff_r7;
  uint *puVar9;
  undefined4 unaff_lr;
  uint auStack_98 [2];
  undefined1 auStack_90 [4];
  uint uStack_8c;
  undefined1 auStack_84 [4];
  uint uStack_80;
  undefined4 uStack_7c;
  uint uStack_20;
  
  puVar9 = &uStack_20;
  puVar8 = &uStack_20;
  uStack_20 = param_4;
  iVar1 = func_0x0c1a00b4(param_1,1,_DAT_0c8df5d0);
  uVar7 = (uint)*(byte *)(iVar1 + 0xc);
  if (uVar7 == 0) {
    uVar2 = func_0x0c19d3ac(param_1);
    if (uVar2 != 1) {
      func_0x0c1a01a4(param_1,uVar2 + 0x13,_DAT_0c8df5d4);
      uVar7 = 2;
      while( true ) {
        iVar3 = func_0x0c19d6c0(param_1,uVar7);
        unaff_r4 = uVar7;
        while (iVar3 != 3) {
          pcVar4 = (char *)func_0x0c1a0230(param_1,unaff_r4,0);
          uVar7 = _DAT_0c8df5e0;
          cVar6 = *pcVar4;
          if (cVar6 == '*') {
            cVar6 = pcVar4[1];
          }
          if (cVar6 != 'a') {
            iVar1 = func_0x0c1a5a10(param_1,0,auStack_84,uStack_20);
            if (iVar1 == 0) {
              iVar1 = func_0x0c19fbac(param_1,_DAT_0c19fcbc,unaff_r4,uVar7);
              return iVar1;
            }
            func_0x0c1a5c80(param_1,_DAT_0c19fcb0,auStack_84);
            iVar1 = func_0x0c597140(uStack_7c,_DAT_0c19fcb4);
            puVar8 = (uint *)auStack_90;
            if ((iVar1 == 0) && (unaff_r4 = unaff_r4 - 1, unaff_r4 == 0)) {
              unaff_lr = 0xc19fc9d;
              uVar5 = _DAT_0c19fcc4;
              uVar2 = uStack_80;
              unaff_r5 = param_1;
              puVar9 = auStack_98;
            }
            else {
              if (uStack_80 == 0) {
                uStack_8c = uStack_80;
                iVar1 = func_0x0c19fa08(param_1,auStack_84);
                if (iVar1 == 0) {
                  uStack_80 = _DAT_0c19fcc0;
                }
                else {
                  uStack_80 = func_0x0c19dd60(param_1,0xffffffff,uStack_8c);
                }
              }
              auStack_98[0] = uVar7;
              unaff_lr = 0xc19fc63;
              uVar5 = _DAT_0c19fcb8;
              uVar2 = unaff_r4;
              uVar7 = uStack_80;
              unaff_r5 = param_1;
              puVar9 = auStack_98;
            }
            goto SUB_0c19fbac;
          }
          func_0x0c8dec64(param_1,iVar1);
          if (unaff_r4 == uVar2) goto LAB_0c8df59e;
          unaff_r4 = unaff_r4 + 1;
          iVar3 = func_0x0c19d6c0(param_1,unaff_r4);
        }
        uVar5 = func_0x0c1a034c(param_1,unaff_r4);
        iVar3 = func_0x0c8dec14(param_1,iVar1,uVar5);
        uVar7 = unaff_r4 + 1;
        if (unaff_r4 == uVar2) break;
        if (iVar3 == 0) {
LAB_0c8df58e:
          func_0x0c19d3c4(param_1,0xfffffffe);
          func_0x0c19e0bc(param_1);
LAB_0c8df59e:
          return unaff_r4 - 1;
        }
      }
      if (iVar3 != 0) goto LAB_0c8df59e;
      goto LAB_0c8df58e;
    }
    uVar5 = _DAT_0c8df5d8;
    uVar2 = extraout_r2_00;
    uVar7 = uStack_20;
    puVar8 = (uint *)unaff_r7;
    puVar9 = (uint *)register0x00000054;
  }
  else {
    unaff_lr = 0xc8df5b9;
    uVar5 = _DAT_0c8df5dc;
    uVar2 = extraout_r2;
    unaff_r5 = param_1;
  }
SUB_0c19fbac:
  *(uint *)((int)puVar9 + -4) = uVar7;
  *(uint *)((int)puVar9 + -8) = uVar2;
  *(undefined4 *)((int)puVar9 + -0xc) = uVar5;
  *(undefined4 *)((int)puVar9 + -0x10) = unaff_lr;
  *(uint **)((int)puVar9 + -0x14) = puVar8;
  *(undefined4 *)((int)puVar9 + -0x18) = unaff_r5;
  *(uint *)((int)puVar9 + -0x1c) = unaff_r4;
  uVar5 = *(undefined4 *)((int)puVar9 + -0xc);
  *(undefined1 **)((int)puVar9 + -0x90) = (undefined1 *)((int)puVar9 + -8);
  iVar1 = func_0x0c1a5a10(param_1,1,(undefined1 *)((int)puVar9 + -0x8c));
  if ((iVar1 == 0) ||
     (func_0x0c1a5c80(param_1,_DAT_0c19fc14,(undefined1 *)((int)puVar9 + -0x8c)),
     *(int *)((int)puVar9 + -0x74) < 1)) {
    func_0x0c19e1b0(param_1,_DAT_0c19fc18);
  }
  else {
    func_0x0c19e1b0(param_1,_DAT_0c19fc1c,(undefined1 *)((int)puVar9 + -0x60));
  }
  func_0x0c19e190(param_1,uVar5,*(undefined4 *)((int)puVar9 + -0x90));
  func_0x0c19f2f4(param_1,2);
  iVar1 = func_0x0c19f248(param_1);
  return iVar1;
}



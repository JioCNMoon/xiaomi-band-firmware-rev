// generate_other_slots_config @ 0xc5d66cd  (thumb)

/* WARNING: Possible PIC construction at 0x0c5d66f8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5d6612: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5d664a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5d6604: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5d68c8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5d6856: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5d69ac: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5d69f4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5d6a3a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5d6a9e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5d6aee: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5d6930: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5d6922: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5d6934) */
/* WARNING: Removing unreachable block (ram,0x0c5d6af2) */
/* WARNING: Removing unreachable block (ram,0x0c5d6aa2) */
/* WARNING: Removing unreachable block (ram,0x0c5d6a3e) */
/* WARNING: Removing unreachable block (ram,0x0c5d6b0a) */
/* WARNING: Removing unreachable block (ram,0x0c5d6b0e) */
/* WARNING: Removing unreachable block (ram,0x0c5d6b10) */
/* WARNING: Removing unreachable block (ram,0x0c5d6b12) */
/* WARNING: Removing unreachable block (ram,0x0c5d6b14) */
/* WARNING: Removing unreachable block (ram,0x0c5d6b16) */
/* WARNING: Removing unreachable block (ram,0x0c5d6a62) */
/* WARNING: Removing unreachable block (ram,0x0c5d6a66) */
/* WARNING: Removing unreachable block (ram,0x0c5d6b18) */
/* WARNING: Removing unreachable block (ram,0x0c5d6b1c) */
/* WARNING: Removing unreachable block (ram,0x0c5d6b1e) */
/* WARNING: Removing unreachable block (ram,0x0c5d6b20) */
/* WARNING: Removing unreachable block (ram,0x0c5d6b22) */
/* WARNING: Removing unreachable block (ram,0x0c5d6b24) */
/* WARNING: Removing unreachable block (ram,0x0c5d6a88) */
/* WARNING: Removing unreachable block (ram,0x0c5d6a8c) */
/* WARNING: Removing unreachable block (ram,0x0c5d69f8) */
/* WARNING: Removing unreachable block (ram,0x0c5d69b0) */
/* WARNING: Removing unreachable block (ram,0x0c5d685a) */
/* WARNING: Removing unreachable block (ram,0x0c5d68cc) */
/* WARNING: Removing unreachable block (ram,0x0c5d6608) */
/* WARNING: Removing unreachable block (ram,0x0c5d664e) */
/* WARNING: Removing unreachable block (ram,0x0c5d6616) */
/* WARNING: Removing unreachable block (ram,0x0c5d6622) */
/* WARNING: Removing unreachable block (ram,0x0c5d662a) */
/* WARNING: Removing unreachable block (ram,0x0c5d66fc) */
/* WARNING: Removing unreachable block (ram,0x0c5d68c0) */
/* WARNING: Removing unreachable block (ram,0x0c5d6706) */
/* WARNING: Removing unreachable block (ram,0x0c5d670c) */
/* WARNING: Removing unreachable block (ram,0x0c5d6712) */
/* WARNING: Removing unreachable block (ram,0x0c5d68ce) */
/* WARNING: Removing unreachable block (ram,0x0c5d671c) */
/* WARNING: Removing unreachable block (ram,0x0c5d657c) */
/* WARNING: Removing unreachable block (ram,0x0c5d65f2) */
/* WARNING: Removing unreachable block (ram,0x0c5d65a8) */
/* WARNING: Removing unreachable block (ram,0x0c5d6638) */
/* WARNING: Removing unreachable block (ram,0x0c5d65ca) */
/* WARNING: Removing unreachable block (ram,0x0c5d660a) */
/* WARNING: Removing unreachable block (ram,0x0c5d65d0) */
/* WARNING: Removing unreachable block (ram,0x0c5d65e0) */
/* WARNING: Removing unreachable block (ram,0x0c5d65e6) */
/* WARNING: Removing unreachable block (ram,0x0c5d65ec) */
/* WARNING: Removing unreachable block (ram,0x0c5d6926) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void generate_other_slots_config(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int unaff_r6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 **ppuVar9;
  undefined4 uVar10;
  undefined4 *apuStack_68 [2];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined1 uStack_24;
  char cStack_23;
  undefined4 uStack_22;
  undefined4 uStack_1e;
  undefined2 uStack_1a;
  
  ppuVar9 = (undefined4 **)&uStack_30;
  puVar8 = &uStack_28;
  if (param_2 == 1) {
    if ((*(uint *)(param_1 + 4) & 0x3f) == 0) {
LAB_0c5d672a:
      if (*(char *)(param_1 + 300) != '\0') {
        puStack_2c = *(undefined4 **)(param_1 + 0x128);
        uVar6 = *(undefined4 *)(param_1 + 0x138);
        uVar4 = 0x2cc342cc;
        *(undefined1 *)(param_1 + 300) = 0;
        uStack_30 = 0;
        uVar10 = 0xc5d6927;
        uVar1 = 4;
        goto SUB_0ca4ef40;
      }
      *(undefined1 *)(param_1 + 300) = 0;
      *(undefined4 *)(param_1 + 0x128) = 0;
      if (*(char *)(param_1 + 0x134) != '\0') {
        puStack_2c = *(undefined4 **)(param_1 + 0x130);
        *(undefined1 *)(param_1 + 0x134) = 0;
        uStack_30 = 1;
        func_0x0ca4ef40(4,0,0x2cc342cc,*(undefined4 *)(param_1 + 0x138));
      }
      iVar2 = *(int *)(param_1 + 0x9c);
      uVar3 = *(uint *)(param_1 + 0xa0);
      uVar5 = *(uint *)(param_1 + 0xa4);
      *(undefined1 *)(param_1 + 0x134) = 0;
      *(undefined4 *)(param_1 + 0x130) = 0;
      if (uVar3 == 0xffffffff) {
        while (uVar5 != 0) {
          uVar5 = uVar5 + 1;
          *(uint *)(param_1 + 0xa4) = uVar5;
        }
LAB_0c5d678c:
        iVar2 = *(int *)(param_1 + 0xb0);
        uVar3 = *(uint *)(param_1 + 0xb4);
        uVar5 = *(uint *)(param_1 + 0xb8);
        if (uVar3 != 0xffffffff) goto LAB_0c5d6798;
joined_r0x0c5d67da:
        while (uVar5 != 0) {
          uVar5 = uVar5 + 1;
          *(uint *)(param_1 + 0xb8) = uVar5;
        }
      }
      else {
        uVar7 = (uVar3 + 1) - iVar2;
        if (iVar2 != 0) {
          if (iVar2 + uVar5 <= uVar3) goto LAB_0c5d677c;
          while (uVar3 - uVar5 != -1) {
            while( true ) {
              uVar5 = uVar5 + 1;
              *(uint *)(param_1 + 0xa4) = uVar5;
              if (uVar3 < iVar2 + uVar5) break;
LAB_0c5d677c:
              uVar5 = uVar7;
            }
          }
          goto LAB_0c5d678c;
        }
        while (uVar3 < uVar5) {
          if (uVar5 == uVar3 + 1) goto LAB_0c5d678c;
          uVar5 = uVar5 + 1;
          *(uint *)(param_1 + 0xa4) = uVar5;
        }
        iVar2 = *(int *)(param_1 + 0xb0);
        uVar3 = *(uint *)(param_1 + 0xb4);
        uVar5 = *(uint *)(param_1 + 0xb8);
        *(uint *)(param_1 + 0xa4) = uVar7;
        if (uVar3 == 0xffffffff) goto joined_r0x0c5d67da;
LAB_0c5d6798:
        uVar7 = (uVar3 + 1) - iVar2;
        if (iVar2 == 0) {
          while (uVar3 < uVar5) {
            if (uVar5 == uVar3 + 1) goto LAB_0c5d67e6;
            uVar5 = uVar5 + 1;
            *(uint *)(param_1 + 0xb8) = uVar5;
          }
          *(uint *)(param_1 + 0xb8) = uVar7;
        }
        else {
          if (iVar2 + uVar5 <= uVar3) goto LAB_0c5d67b8;
          while (uVar3 - uVar5 != -1) {
            while( true ) {
              uVar5 = uVar5 + 1;
              *(uint *)(param_1 + 0xb8) = uVar5;
              if (uVar3 < iVar2 + uVar5) break;
LAB_0c5d67b8:
              uVar5 = uVar7;
            }
          }
        }
      }
LAB_0c5d67e6:
      unaff_r6 = 0;
      func_0x0c596e18(param_1 + 0xc0,0,0x38);
      func_0x0c596e18(param_1 + 0xf8,0,0x30);
      *(undefined4 *)(param_1 + 0x90) = 0;
      func_0x0c596e18(param_1 + 0x30,0,0x48);
      *(undefined4 *)(param_1 + 0x78) = 0;
      *(undefined4 *)(param_1 + 0x7c) = 0;
      *(undefined4 *)(param_1 + 0x80) = 0;
      *(undefined4 *)(param_1 + 0x28) = 0;
      if (*(uint *)(param_1 + 0x88) == 0) {
        uVar6 = 0x2cc3ccc8;
        uVar4 = 0x2cc3cfa8;
        uVar10 = 0xc5d6935;
        uVar1 = 3;
        ppuVar9 = (undefined4 **)&uStack_30;
      }
      else {
        if (param_2 == 0) {
          cStack_23 = '\x01';
        }
        else {
          cStack_23 = (2 < param_2 - 3) << 1;
        }
        unaff_r6 = 0x19;
        uStack_1a = 0;
        uStack_22 = 0;
        uStack_1e = 0;
        uStack_28 = 0x19;
        uStack_24 = 4;
        uVar10 = 0xc5d685b;
        uVar1 = 6;
        uVar4 = 0x2cc3cf94;
        uVar6 = 0x2cc3ccc8;
        ppuVar9 = (undefined4 **)&uStack_30;
        uStack_30 = *(uint *)(param_1 + 0x88);
        puStack_2c = puVar8;
      }
      goto SUB_0ca4ef40;
    }
    puStack_2c = (undefined4 *)(*(uint *)(param_1 + 4) | 2);
    *(undefined4 **)(param_1 + 4) = puStack_2c;
LAB_0c5d66e8:
    param_2 = 2;
    unaff_r6 = 2;
  }
  else {
    puStack_2c = (undefined4 *)(uint)uRam201041ae;
    *(ushort *)(param_1 + 0x84) = uRam201041ae;
    uStack_30 = param_2;
    func_0x0ca4ef40(6,0,0x2cc3cf7c,0x2cc3ccc8);
    if ((*(uint *)(param_1 + 4) & 0x3f) == 0) goto LAB_0c5d672a;
    if (5 < param_2) {
      func_0x0ca47fd4();
      iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0xc) + 8);
      uStack_44 = *(undefined4 *)(iVar2 + 0x18);
      iVar2 = *(int *)(iVar2 + 0x20);
      uStack_3c = *(undefined4 *)(iVar2 + 8);
      iVar2 = *(int *)(iVar2 + 0xc);
      uStack_40 = *(undefined4 *)(iVar2 + 4);
      uStack_38 = *(undefined4 *)(iVar2 + 8);
      uStack_34 = 0xc5d693b;
      param_1 = 0;
      param_2 = 0x10;
      puVar8 = &uStack_60;
      uStack_60 = 0;
      uStack_5c = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      func_0x0ca46938(puVar8,0x17,_DAT_0c5d6b2c,_DAT_0c5d6b28);
      iVar2 = func_0x0ca46938((int)&uStack_5c + 1,0x11,_DAT_0c5d6b30,uRam0000006c);
      unaff_r6 = (int)&uStack_5c + 1;
      func_0x0ca46938(iVar2 + unaff_r6,0x11 - iVar2,_DAT_0c5d6b30,uRam0000009c);
      uVar10 = 0xc5d69b1;
      uVar1 = 4;
      uVar4 = _DAT_0c5d6b34;
      uVar6 = uRam000000b8;
      ppuVar9 = apuStack_68;
      apuStack_68[0] = puVar8;
      goto SUB_0ca4ef40;
    }
    puStack_2c = (undefined4 *)(1 << (param_2 & 0xff) | *(uint *)(param_1 + 4));
    *(undefined4 **)(param_1 + 4) = puStack_2c;
    if (param_2 == 0) {
      param_2 = 1;
      unaff_r6 = 1;
    }
    else {
      if (2 < param_2 - 3) goto LAB_0c5d66e8;
      param_2 = 0;
      unaff_r6 = 0;
    }
  }
  uVar10 = 0xc5d66fd;
  uVar1 = 6;
  uVar4 = 0x2cc3cfb8;
  uVar6 = 0x2cc3ccc8;
  ppuVar9 = (undefined4 **)&uStack_30;
  uStack_30 = param_2;
SUB_0ca4ef40:
  *(undefined4 *)((int)ppuVar9 + -4) = uVar6;
  *(undefined4 *)((int)ppuVar9 + -8) = uVar4;
  *(undefined4 *)((int)ppuVar9 + -0xc) = uVar10;
  *(undefined4 **)((int)ppuVar9 + -0x10) = puVar8;
  *(int *)((int)ppuVar9 + -0x14) = unaff_r6;
  *(uint *)((int)ppuVar9 + -0x18) = param_2;
  *(int *)((int)ppuVar9 + -0x1c) = param_1;
  iVar2 = func_0x0ca4efc4();
  if (iVar2 != 0) {
    *(undefined1 **)((int)ppuVar9 + -0x24) = (undefined1 *)((int)ppuVar9 + -4);
    func_0x0c9fbb04(uVar1,0,*(undefined4 *)((int)ppuVar9 + -8),(undefined1 *)((int)ppuVar9 + -0x24))
    ;
  }
  return;
}



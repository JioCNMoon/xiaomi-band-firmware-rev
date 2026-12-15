// heartrate_guidance_ok_click_cb @ 0xc3d9455  (thumb)

/* WARNING: Possible PIC construction at 0x0c3d94de: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c3d952c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c3d953c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c3d9566: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c3d9576: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c3d95ea: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c3d94e2) */
/* WARNING: Removing unreachable block (ram,0x0c3d9596) */
/* WARNING: Removing unreachable block (ram,0x0c3d95a0) */
/* WARNING: Removing unreachable block (ram,0x0c3d95aa) */
/* WARNING: Removing unreachable block (ram,0x0c3d94e8) */
/* WARNING: Removing unreachable block (ram,0x0c3d94f0) */
/* WARNING: Removing unreachable block (ram,0x0c3d95ee) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void heartrate_guidance_ok_click_cb
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint *puVar7;
  undefined1 *unaff_r7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 unaff_lr;
  undefined4 uStack_28;
  
  puVar9 = &uStack_28;
  puVar8 = &uStack_28;
  uStack_28 = param_4;
  func_0x0c3d83c4(1,_DAT_0c3d9600,_DAT_0c3d95fc,0x34c);
  puVar4 = (uint *)func_0x0c3a094c(param_2);
  if ((byte)puVar4[5] != 0) {
    *(undefined4 *)(puVar4[6] + 0x10) = 0;
    func_0x0c2865f8(puVar4[6]);
  }
  if (puVar4[10] != 0) {
    func_0x0c280a18();
    func_0x0c278508(puVar4[10],_DAT_0c3d9604);
    puVar4[10] = 0;
    if (puVar4[0xb] != 0xffffffff) {
      func_0x0c3d840c(2,_DAT_0c3d960c,_DAT_0c3d9608,0x12e);
      puVar4[0xb] = 0xffffffff;
    }
  }
  uVar3 = _DAT_0c3d9610;
  uVar2 = _DAT_0c3d9608;
  uVar1 = _DAT_0c3d9604;
  if ((uint *)puVar4[7] != puVar4 + 8) {
    puVar4 = (uint *)((uint *)puVar4[7])[4];
    if ((undefined4 *)puVar4[4] != (undefined4 *)0x0) {
      *(undefined4 *)puVar4[4] = 0;
      func_0x0c278508(puVar4[4],uVar1);
    }
    func_0x0c3d840c(2,uVar3,uVar2,0x13a);
    if ((int)((uint)(byte)*puVar4 << 0x1f) < 0) {
      func_0x0c9c1eac(puVar4[2],*puVar4 & 0xfffffffe);
    }
    uVar5 = 0x18;
    unaff_lr = 0xc3d94e3;
    puVar8 = &uStack_28;
    puVar9 = &uStack_28;
    goto SUB_0c9c1eac;
  }
  if (puVar4[0x10] != 0) {
    func_0x0c3a067c();
    puVar4[0x10] = 0;
  }
  puVar6 = (undefined4 *)puVar4[8];
  if (puVar6 != (undefined4 *)0x0) {
    puVar7 = (uint *)*puVar6;
    if (puVar7 != (uint *)0x0) {
      puVar4 = (uint *)*puVar7;
      if (puVar4 == (uint *)0x0) {
        if (puVar7[1] != 0) {
          func_0x0c3d8430();
        }
        uVar5 = 0x14;
        unaff_lr = 0xc3d9541;
        puVar4 = puVar7;
        puVar8 = &uStack_28;
        puVar9 = &uStack_28;
      }
      else {
        if (*puVar4 != 0) {
          func_0x0c3d8430();
        }
        if (puVar4[1] != 0) {
          func_0x0c3d8430();
        }
        uVar5 = 0x14;
        unaff_lr = 0xc3d9531;
        puVar8 = &uStack_28;
        puVar9 = &uStack_28;
      }
      goto SUB_0c9c1eac;
    }
    puVar7 = (uint *)puVar6[1];
    if (puVar7 != (uint *)0x0) {
      puVar4 = (uint *)*puVar7;
      if (puVar4 == (uint *)0x0) {
        if (puVar7[1] != 0) {
          func_0x0c3d8430();
        }
        uVar5 = 0x14;
        unaff_lr = 0xc3d957b;
        puVar4 = puVar7;
        puVar8 = &uStack_28;
        puVar9 = &uStack_28;
      }
      else {
        if (*puVar4 != 0) {
          func_0x0c3d8430();
        }
        if (puVar4[1] != 0) {
          func_0x0c3d8430();
        }
        uVar5 = 0x14;
        unaff_lr = 0xc3d956b;
        puVar8 = &uStack_28;
        puVar9 = &uStack_28;
      }
      goto SUB_0c9c1eac;
    }
    func_0x0c9c1eac(puVar6,0x14);
  }
  if ((int)((uint)(byte)*puVar4 << 0x1f) < 0) {
    uVar5 = *puVar4;
    puVar4 = (uint *)puVar4[2];
    uVar5 = uVar5 & 0xfffffffe;
    unaff_lr = 0xc3d95ef;
  }
  else {
    uVar5 = 0x48;
    puVar8 = (undefined4 *)unaff_r7;
    puVar9 = (undefined4 *)register0x00000054;
  }
SUB_0c9c1eac:
  *(undefined4 *)((int)puVar9 + -4) = unaff_lr;
  *(undefined4 **)((int)puVar9 + -8) = puVar8;
  func_0x0c9c1e9c(puVar4,uVar5);
  return;
}



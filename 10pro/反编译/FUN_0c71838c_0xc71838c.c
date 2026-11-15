// FUN_0c71838c @ 0xc71838c  (FUN_0c3a2658)

/* WARNING: Possible PIC construction at 0x0c7184ba: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7184be) */

void FUN_0c71838c(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 unaff_r7;
  undefined1 *puVar7;
  undefined4 in_lr;
  
  puVar7 = &stack0xfffffff0;
  uVar2 = func_0x0c714708(0x2cb3df38);
  uVar6 = param_1;
  if (uVar2 < 4) {
    puVar4 = puRam200e16e0;
    puVar7 = (undefined1 *)register0x00000054;
    if (param_2 == 1) {
      for (; puVar4 != (uint *)0x200e16dc; puVar4 = (uint *)puVar4[1]) {
        param_4 = (uint)*(ushort *)((int)puVar4 + 0xe);
        param_2 = param_3;
        if (param_4 == param_1) goto LAB_0c718450;
      }
      puVar4 = (uint *)womenhealth_check_remider(1,0x280);
      if (puVar4 != (uint *)0x0) {
        *(short *)((int)puVar4 + 0xe) = (short)param_1;
        *puVar4 = (uint)puRam200e16dc;
        puVar4[1] = 0x200e16dc;
        puVar1 = puRam200e16dc + 1;
        puRam200e16dc = puVar4;
        *puVar1 = (uint)puVar4;
        param_2 = param_3;
LAB_0c718450:
        param_4 = 0x102;
        *(undefined2 *)(puVar4 + 4) = 0x102;
        func_0x0c717324(puVar4);
        func_0x0c7199fc(puVar4);
        at_cmd(puVar4);
        func_0x0c718670(puVar4);
        func_0x0c718824(puVar4);
        func_0x0c7130ec(puVar4);
        func_0x0c719cf0(puVar4);
        func_0x0c719d90(puVar4);
        func_0x0c71ef10(puVar4);
        func_0x0c720f6c(puVar4);
        func_0x0c7240d8(puVar4);
        func_0x0c72055c(puVar4);
        uVar2 = func_0x0c714708(0x2cb3df38);
        if (uVar2 < 3) {
          return;
        }
        uVar5 = 0x2cc236dc;
        goto SUB_0c6427d0;
      }
    }
    else {
      if (param_2 != 0) {
        return;
      }
      for (; puVar4 != (uint *)0x200e16dc; puVar4 = (uint *)puVar4[1]) {
        param_4 = (uint)*(ushort *)((int)puVar4 + 0xe);
        if (param_4 == param_1) {
          func_0x0c7173f0(puVar4);
          func_0x0c713194(puVar4);
          func_0x0c710644(puVar4);
          func_0x0c719b60(puVar4);
          func_0x0c718684(puVar4);
          func_0x0c718838(puVar4);
          func_0x0c719cf4(puVar4);
          func_0x0c719d94(puVar4);
          func_0x0c71ef50(puVar4);
          func_0x0c720fb4(puVar4);
          func_0x0c724118(puVar4);
          func_0x0c720618(puVar4);
          param_2 = *puVar4;
          param_4 = 0;
          *(uint *)puVar4[1] = param_2;
          *(uint *)(param_2 + 4) = puVar4[1];
          *puVar4 = 0;
          puVar4[1] = 0;
          func_0x0c5f9cf0(puVar4);
          uVar2 = func_0x0c714708(0x2cb3df38);
          if (uVar2 < 3) {
            return;
          }
          uVar5 = 0x2cc2370c;
          goto SUB_0c6427d0;
        }
      }
    }
    iVar3 = func_0x0c714708(0x2cb3df38);
    if (iVar3 == 0) {
      return;
    }
    uVar5 = 0x2cc23134;
    uVar6 = 0x2cd9e55c;
    param_2 = param_1;
  }
  else {
    uVar5 = 0x2cc23698;
    in_lr = 0xc7184bf;
  }
SUB_0c6427d0:
  *(uint *)(puVar7 + -4) = param_4;
  *(uint *)(puVar7 + -8) = param_2;
  *(uint *)(puVar7 + -0xc) = uVar6;
  *(undefined4 *)(puVar7 + -0x10) = uVar5;
  *(undefined4 *)(puVar7 + -0x14) = in_lr;
  *(undefined4 *)(puVar7 + -0x18) = unaff_r7;
  *(undefined1 **)(puVar7 + -0x1c) = puVar7 + -0xc;
  func_0x0c130cf8(6,*(undefined4 *)(puVar7 + -0x10));
  return;
}



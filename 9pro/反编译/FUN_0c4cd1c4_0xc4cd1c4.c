//  @ 0xc4cd1c4  (thumb)

/* WARNING: Possible PIC construction at 0x0c4cd20e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4cd212) */
/* WARNING: Removing unreachable block (ram,0x0c0e0aa0) */

void FUN_0c4cd1c4(int param_1,short *param_2)

{
  undefined4 *puVar1;
  short sVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  short *psVar7;
  char cVar8;
  undefined4 *unaff_r4;
  short *unaff_r5;
  undefined4 unaff_r6;
  uint *puVar9;
  undefined4 in_lr;
  char acStack_3c [20];
  uint auStack_28 [3];
  short *psStack_1c;
  
  puVar9 = auStack_28;
  if (param_1 == 1) {
    uVar4 = FUN_0c4ca1c8(0x2c7b12e0);
    if (2 < uVar4) {
      func_0x0c0ec318(0x2c7b27c8,*param_2);
    }
    unaff_r6 = 0x200aef64;
    FUN_0c4ca3a0(*param_2,0);
    puVar5 = puRam200aef68;
    while( true ) {
      if (puVar5 == (undefined4 *)0x200aef64) {
        return;
      }
      if (*(short *)((int)puVar5 + 0xe) == *param_2) break;
      puVar5 = (undefined4 *)puVar5[1];
    }
    psVar7 = param_2 + 1;
    cVar8 = '\0';
    in_lr = 0xc4cd213;
    unaff_r4 = puVar5;
  }
  else {
    if (param_1 == 2) {
      uVar4 = FUN_0c4ca1c8(0x2c7b12e0);
      if (3 < uVar4) {
        func_0x0c0ec318(0x2c7b27f0,((uint)(ushort)param_2[2] * 0x4e2) / 1000,
                        ((uint)(ushort)param_2[3] * 0x4e2) / 1000,(uint)(ushort)param_2[2] * 0x46);
      }
      auStack_28[0] = (uint)(ushort)param_2[5];
      func_0x0c4ceb34(*param_2,(char)param_2[1],param_2[3],param_2[4]);
      return;
    }
    if (param_1 != 0) {
      return;
    }
    uVar4 = FUN_0c4ca1c8(0x2c7b12e0);
    if (4 < uVar4) {
      func_0x0c0ec318(0x2c7b2728);
    }
    uVar4 = FUN_0c4ca1c8(0x2c7b12e0);
    if (4 < uVar4) {
      func_0x0c0ebcfc(0x2c7b274c,param_2 + 1,6);
    }
    uVar4 = FUN_0c4ca1c8(0x2c7b12e0);
    if (4 < uVar4) {
      func_0x0c0ec318(0x2c7b276c,((uint)(ushort)param_2[6] * 0x4e2) / 1000,
                      ((uint)(ushort)param_2[7] * 0x4e2) / 1000,(uint)(ushort)param_2[6] * 0x46);
    }
    uVar4 = FUN_0c4ca1c8(0x2c7b12e0);
    if (2 < uVar4) {
      func_0x0c0ec318(0x2c7b27a4,*param_2);
    }
    sVar2 = *param_2;
    for (puVar5 = puRam200aef68; puVar5 != (undefined4 *)0x200aef64;
        puVar5 = (undefined4 *)puVar5[1]) {
      if (*(short *)((int)puVar5 + 0xe) == sVar2) goto LAB_0c4cd2b4;
    }
    puVar5 = (undefined4 *)func_0x0c0e0aaa(1,0x818);
    puVar1 = puRam200aef64;
    if (puVar5 == (undefined4 *)0x0) {
      return;
    }
    *(short *)((int)puVar5 + 0xe) = sVar2;
    *puVar5 = puVar1;
    puVar5[1] = 0x200aef64;
    puVar1 = (undefined4 *)((int)puRam200aef64 + 4);
    puRam200aef64 = puVar5;
    *puVar1 = puVar5;
LAB_0c4cd2b4:
    psStack_1c = param_2 + 1;
    func_0x0c4349f0(puVar5 + 2,psStack_1c,6);
    *(short *)(puVar5 + 4) = param_2[5];
    FUN_0c4cc9c0(puVar5);
    func_0x0c4cee58(puVar5);
    FUN_0c4c69e8(puVar5);
    func_0x0c4cdbf8(puVar5);
    func_0x0c4cdd88(puVar5);
    FUN_0c4c8e74(puVar5);
    func_0x0c4cf9e8(puVar5);
    func_0x0c4d475c(puVar5);
    func_0x0c4d67fc(puVar5);
    func_0x0c4d9668(puVar5);
    func_0x0c4d5dec(puVar5);
    if ((char)param_2[4] != '\0') {
      return;
    }
    cVar8 = '\x01';
    psVar7 = psStack_1c;
    param_2 = unaff_r5;
    puVar9 = (uint *)register0x00000054;
  }
  *(undefined4 *)((int)puVar9 + -4) = in_lr;
  *(undefined4 *)((int)puVar9 + -8) = unaff_r6;
  *(short **)((int)puVar9 + -0xc) = param_2;
  *(undefined4 **)((int)puVar9 + -0x10) = unaff_r4;
  if ((*(char *)((int)puVar5 + 0x7db) != '\0') &&
     (iVar6 = func_0x0c06674e((int)puVar5 + 0x7d5,psVar7,6), iVar6 == 0)) {
    *(char *)((int)puVar9 + -0x14) = '\x03' - cVar8;
    *(undefined1 *)((int)puVar9 + -0x13) = 2;
    if (pcRam200ee938 != (code *)0x0) {
      (*pcRam200ee938)(*(undefined2 *)(puVar5 + 0x203),(undefined1 *)((int)puVar9 + -0x14));
      cVar3 = *(char *)((int)puVar5 + 0x7f3);
      goto joined_r0x0c4d5bb8;
    }
  }
  cVar3 = *(char *)((int)puVar5 + 0x7f3);
joined_r0x0c4d5bb8:
  if ((cVar3 != '\0') && (iVar6 = func_0x0c06674e((int)puVar5 + 0x7ed,psVar7,6), iVar6 == 0)) {
    *(char *)((int)puVar9 + -0x14) = '\x03' - cVar8;
    *(undefined1 *)((int)puVar9 + -0x13) = 3;
    if (pcRam200ee938 != (code *)0x0) {
      (*pcRam200ee938)(*(undefined2 *)(puVar5 + 0x203),(undefined1 *)((int)puVar9 + -0x14));
      return;
    }
  }
  return;
}



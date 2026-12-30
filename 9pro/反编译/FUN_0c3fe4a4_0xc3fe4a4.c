// FUN_0c3fe4a4 @ 0xc3fe4a4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3fe4a4(int param_1,undefined4 *param_2,uint param_3)

{
  undefined2 uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int unaff_r7;
  uint uVar6;
  undefined4 in_r12;
  undefined4 in_pc;
  
  *(undefined4 *)(param_1 + 0x358) = in_pc;
  *(undefined4 *)(param_1 + 0x35c) = in_r12;
  iVar5 = *(int *)(unaff_r7 + -0xe9 + (int)param_2);
  if (param_3 >> 0x12 != 0 && !SBORROW4(unaff_r7,0xe9)) {
    uRam39f656f2 = 0xf2;
    uRam73ecade4 = 0x39f656f2;
    if (iVar5 == 0) {
      iVar5 = unaff_r7 + -0x295;
    }
    else {
      puVar2 = (uint *)(uint)*(ushort *)(iVar5 + 0x2e);
      uVar3 = *puVar2;
      uVar4 = puVar2[3];
      uVar6 = puVar2[5];
      uVar1 = (undefined2)uVar3;
      *(undefined2 *)(uVar6 + 0x1e) = uVar1;
      puVar2[6] = (uint)(puVar2 + 6);
      *(undefined2 *)(uVar6 - 0x56) = uVar1;
      iVar5 = uVar6 - 0x170;
      param_2 = puRam00000000;
      if (uVar4 + (uVar3 ^ 0xc3fe518) != 0) goto LAB_0c3fe534;
    }
    *(undefined1 *)((iVar5 + -0x1d8) * 2) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_0c3fe534:
  *(undefined4 *)*param_2 = *param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



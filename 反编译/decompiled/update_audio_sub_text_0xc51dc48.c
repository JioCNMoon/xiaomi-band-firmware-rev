/* update_audio_sub_text @ 0xc51dc48 */

/* WARNING: Removing unreachable block (ram,0x0c51dc92) */

void update_audio_sub_text(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 unaff_r4;
  int unaff_r5;
  undefined4 *puVar6;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  *(undefined2 *)(unaff_r7 + 0x20) = unaff_r4;
  *(undefined2 *)(unaff_r7 + 0x20) = 0x11;
  *(undefined2 *)(unaff_r6 + 8) = unaff_r4;
  *(undefined2 *)(unaff_r5 + 0x20) = unaff_r4;
  *(undefined2 *)(unaff_r5 + 0x20) = 0x11;
  do {
    *(undefined2 *)(unaff_r6 + 8) = 0x11;
    *(short *)(unaff_r7 + 0x3e) = (short)param_4;
    *(short *)(unaff_r7 + 0x3e) = (short)param_2;
    *(undefined2 *)(unaff_r7 + 0x3e) = 0xd;
    *(undefined2 *)((int)unaff_r6 + 0x3e) = 0xd;
    *(short *)(unaff_r7 + 0x3e) = (short)param_3;
    uVar1 = 0xd;
    param_3 = (uint)*(ushort *)((int)unaff_r6 + unaff_r7);
    if (-1 < (int)(param_3 - 0xbc)) goto code_r0x0c51dd12;
    param_4 = uVar1;
  } while (SBORROW4(param_3,0xbc));
  puVar6 = (undefined4 *)0x0;
  func_0x0c4c89d4(0xd,param_2,param_3);
  puVar7 = (undefined4 *)(param_3 + 0x19);
  do {
    puVar8 = puVar7 + 4;
    uVar1 = *puVar6;
    uVar3 = puVar6[1];
    uVar4 = puVar6[2];
    uVar5 = puVar6[3];
    puVar9 = puVar6 + 4;
    puVar6 = puVar6 + 4;
    *puVar7 = uVar1;
    puVar7[1] = uVar3;
    puVar7[2] = uVar4;
    puVar7[3] = uVar5;
    uVar3 = uRam0c51dd2c;
    uVar1 = uRam0c51dd28;
    puVar7 = puVar8;
  } while (puVar9 != unaff_r6);
  *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
  iVar2 = func_0x0c9ae828(uVar3,uVar1);
  *(int *)(param_3 + 0x4a4) = iVar2;
  if (iVar2 != 0) {
    return;
  }
  uVar1 = 3;
  param_4 = uRam0c51dd30;
code_r0x0c51dd12:
  func_0x0c130d74(uVar1,uRam0c51dd38,uRam0c51dd34,param_4);
  return;
}


//  @ 0xc40d996  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4032c0) */
/* WARNING: Removing unreachable block (ram,0x0c4032dc) */
/* WARNING: Removing unreachable block (ram,0x0c4032f0) */
/* WARNING: Removing unreachable block (ram,0x0c4032f6) */
/* WARNING: Removing unreachable block (ram,0x0c40330a) */

void FUN_0c40d996(undefined4 param_1,undefined4 param_2)

{
  uint *puVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r4;
  undefined1 unaff_r5;
  uint *puVar5;
  char *pcVar6;
  char in_ZR;
  longlong lVar7;
  
  if ((in_ZR == '\0') ||
     (lVar7 = func_0x0c486a24(param_1,param_2,0xf8475800,0xd),
     lVar7 = (lVar7 - *(longlong *)(unaff_r4 + 0x978)) + -0x3d,
     uVar4 = (uint)((ulonglong)lVar7 >> 0x20), uVar4 != 0 || uVar4 < (0x31 < (uint)lVar7))) {
    *(undefined1 *)(unaff_r4 + 8) = 0;
  }
  else {
    *(undefined1 *)(unaff_r4 + 8) = unaff_r5;
    if (*(int *)(unaff_r4 + 0x20) != 0) {
      func_0x0c18b3e0(2,0x2c75e582,0x2c764199,0x49);
      (**(code **)(unaff_r4 + 0x20))(2);
    }
  }
  *(undefined1 *)(unaff_r4 + 7) = 0;
  bVar2 = false;
  pcVar6 = (char *)(unaff_r4 + 0x308);
  puVar5 = (uint *)(unaff_r4 + 0x70);
  do {
    puVar1 = puVar5 + 2;
    if (*(uint *)(unaff_r4 + 0x44) <= puVar5[3] &&
        (uint)(*puVar1 <= *(uint *)(unaff_r4 + 0x40)) <= *(uint *)(unaff_r4 + 0x44) - puVar5[3]) {
      func_0x0c461c20(*(undefined4 *)(unaff_r4 + 0xc),0);
      if (!bVar2) {
        func_0x0c461c20(*(undefined4 *)(unaff_r4 + 0xc),0xc,*puVar1,puVar5[3]);
        func_0x0c461c20(*(undefined4 *)(unaff_r4 + 0xc),0xd,*puVar1,puVar5[3]);
        func_0x0c461c20(*(undefined4 *)(unaff_r4 + 0xc),0x12,*puVar1,puVar5[3]);
      }
      if (*pcVar6 != '\0') {
        func_0x0c461c20(*(undefined4 *)(unaff_r4 + 0xc),10,*puVar1,puVar5[3]);
      }
      if (pcVar6[0x8c] != '\0') {
        func_0x0c461c20(*(undefined4 *)(unaff_r4 + 0xc),0xb,*puVar1,puVar5[3]);
      }
      uVar4 = *puVar1;
      uVar3 = puVar5[3];
      *(uint *)(unaff_r4 + 0x40) = uVar4;
      *(uint *)(unaff_r4 + 0x44) = uVar3;
      func_0x0c461c20(*(undefined4 *)(unaff_r4 + 0xc),9,uVar4,uVar3);
      bVar2 = true;
    }
    pcVar6 = pcVar6 + 1;
    puVar5 = puVar1;
  } while (puVar1 != (uint *)(unaff_r4 + 0x88));
  return;
}



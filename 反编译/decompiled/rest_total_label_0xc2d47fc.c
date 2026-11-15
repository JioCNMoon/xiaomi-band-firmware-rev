/* rest_total_label @ 0xc2d47fc */

/* WARNING: Removing unreachable block (ram,0x0c2d4828) */

int rest_total_label(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int in_r3;
  uint uVar4;
  code *pcVar5;
  code *unaff_r6;
  uint *unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  int *unaff_r10;
  
  while( true ) {
    pcVar5 = *(code **)(in_r3 + 0x28);
    unaff_r8 = unaff_r8 - unaff_r9;
    uVar2 = **(uint **)unaff_r7[5];
    uVar4 = (*(uint **)unaff_r7[5])[1];
    unaff_r7[1] = uVar4;
    unaff_r7[2] = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                  uVar4 >> 0x18;
    *unaff_r7 = uVar2;
    (*pcVar5)();
    if (unaff_r7[1] == 0 && *unaff_r7 == 0) {
      return 0;
    }
    pcVar5 = (code *)((undefined4 *)*unaff_r10)[2];
    iVar1 = (*pcVar5)(*(undefined4 *)*unaff_r10,pcVar5,unaff_r7[2],
                      uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                      uVar2 >> 0x18);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (unaff_r8 <= unaff_r9) break;
    iVar1 = (*unaff_r6)(*(int *)unaff_r7[5] + 8);
    if (iVar1 != 0) {
      iVar3 = *unaff_r10;
      goto code_r0x0c2d4842;
    }
    in_r3 = *unaff_r10;
  }
  iVar1 = (*unaff_r6)(*(int *)unaff_r7[5] + 8,unaff_r8);
  iVar3 = *unaff_r10;
  if (iVar1 == 0) {
    (**(code **)(iVar3 + 0x28))(unaff_r7[5]);
    return 0;
  }
code_r0x0c2d4842:
  (**(code **)(iVar3 + 0x28))(unaff_r7[5]);
  return -10;
}


// FUN_0c250820 @ 0xc250820  (thumb)

/* WARNING: Instruction at (ram,0x0c2508e8) overlaps instruction at (ram,0x0c2508e6)
    */
/* WARNING: Removing unreachable block (ram,0x0c25082e) */
/* WARNING: Removing unreachable block (ram,0x0c250826) */
/* WARNING: Removing unreachable block (ram,0x0c2508fc) */
/* WARNING: Removing unreachable block (ram,0x0c25082a) */
/* WARNING: Removing unreachable block (ram,0x0c250908) */
/* WARNING: Removing unreachable block (ram,0x0c250910) */
/* WARNING: Removing unreachable block (ram,0x0c250928) */
/* WARNING: Removing unreachable block (ram,0x0c2508e4) */
/* WARNING: Removing unreachable block (ram,0x0c2508e6) */

void FUN_0c250820(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r7;
  char in_ZR;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr11;
  undefined4 in_cr15;
  
  if (in_ZR == '\0') {
    puVar2 = *(undefined4 **)(*(int *)(*(int *)(unaff_r7 + 0xc) + 8) + 4);
    software_interrupt(0x85);
    software_interrupt(0xb3);
    iVar3 = puVar2[2];
    coprocessor_moveto(8,5,0,iVar3,in_cr4,in_cr4);
    uVar4 = *(undefined4 *)(iVar3 + 0x78);
    uVar1 = FUN_0c0645e0(0xc,param_2,*puVar2,puVar2[1]);
    vibrate_custom_timer_cb(uVar4,uVar1);
    watch_sport_swim_outdoor(*(undefined4 *)(iVar3 + 0x78),*(undefined4 *)(iVar3 + 0x74),0xd,0);
    return;
  }
  coprocessor_function2(0xd,1,4,in_cr11,in_cr15,in_cr0);
  FUN_0c250558();
  return;
}



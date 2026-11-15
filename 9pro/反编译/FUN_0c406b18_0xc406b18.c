//  @ 0xc406b18  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c406b68) */

undefined4 FUN_0c406b18(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int unaff_r5;
  int unaff_r7;
  short *in_stack_00000268;
  
  *(undefined4 *)(unaff_r5 + unaff_r7 + -0xd6) = 0xdd;
  uVar3 = uRam000000ed;
  uVar2 = uRam000000e5;
  puVar1 = puRam000000e1;
  *puRam000000e1 = uRam000000dd;
  puVar1[1] = param_2;
  puVar1[2] = puVar1;
  puVar1[3] = uVar2;
  puVar1[4] = uVar3;
  iVar5 = iRam000000f9;
  iVar4 = iRam000000f5;
  *(char *)(in_stack_00000268 + 7) = (char)uRam000000f1;
  *(undefined1 *)(in_stack_00000268 + 7) = 5;
  uRam0000001b = 0xd;
  *(undefined1 *)(iVar4 + 0xe) = 0xd;
  *(undefined1 *)(iVar4 + 0xe) = 5;
  *(undefined1 *)(iVar5 + 0xe) = 0xd;
  *(undefined1 *)(iVar5 + 0xe) = 5;
  uRam00000113 = 0xd;
  *in_stack_00000268 = (ushort)(0.0 < fRam0000002d) * (short)(int)fRam0000002d;
  *(undefined1 *)(in_stack_00000268 + 1) = uRam000000ab;
  *(undefined4 *)(in_stack_00000268 + 2) = uRam000000ad;
  *(undefined4 *)(in_stack_00000268 + 4) = uRam000000b1;
  *(undefined1 *)(in_stack_00000268 + 6) = uRam000000b5;
  return 0;
}



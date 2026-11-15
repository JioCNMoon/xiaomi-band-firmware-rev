//  @ 0xc250854  (thumb)

void FUN_0c250854(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 in_cr4;
  
  puVar2 = *(undefined4 **)(unaff_r4 + 4);
  software_interrupt(0x85);
  software_interrupt(0xb3);
  iVar3 = puVar2[2];
  coprocessor_moveto(8,5,0,iVar3,in_cr4,in_cr4);
  uVar4 = *(undefined4 *)(iVar3 + 0x78);
  uVar1 = func_0x0c0645e0(0xc,param_2,*puVar2,puVar2[1]);
  func_0x0c1e3e08(uVar4,uVar1);
  func_0x0c1bc8b8(*(undefined4 *)(iVar3 + 0x78),*(undefined4 *)(iVar3 + 0x74),0xd,0);
  return;
}



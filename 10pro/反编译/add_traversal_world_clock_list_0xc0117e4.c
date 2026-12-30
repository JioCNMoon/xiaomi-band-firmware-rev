// add_traversal_world_clock_list @ 0xc0117e4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c01185c) */

undefined4 *
add_traversal_world_clock_list
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)
           (*pcRam200e0da8)(1,0x17d8,param_3,pcRam200e0da8,param_1,param_2,param_3,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_0c0155c0();
    puVar1[0x5f4] = uVar2;
    iVar3 = (int)cRam2cd5489c;
    *puVar1 = 0;
    puVar1[0x1e2] = 0;
    func_0x0c0295c4(4,0x200a09fa,0x200a0a2d,iVar3,0x200a09fa,0,puVar1);
    func_0x0c0293cc(puVar1 + 0x5ea,500);
    func_0x0c0293cc(puVar1 + 0x5eb,0x32);
    func_0x0c0295c4(4,0x200a09fa,0x200a0a64,iVar3,0x200a09fa,1,1);
    puVar1[0x1a] = 0;
    puVar1[0x1b] = 0;
    APPTHREAD(puVar1);
  }
  return puVar1;
}



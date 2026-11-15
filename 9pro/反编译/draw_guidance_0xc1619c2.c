// draw_guidance @ 0xc1619c2  (thumb)

undefined4 * draw_guidance(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_0c14e194(param_1,0x70,param_3,param_4,param_4);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c14ae90(param_1,param_2);
  }
  else {
    *puVar1 = 1;
    puVar1[1] = param_2;
    puVar1[0x10] = 0;
    puVar1[0x11] = 3;
    puVar1[0x12] = 0;
    puVar1[0x13] = 3;
    puVar1[0x18] = 0;
    puVar1[0x19] = 3;
    puVar1[0x1a] = 0;
    puVar1[0x1b] = 3;
    iVar2 = *(int *)(param_1 + 0xe8);
    *(undefined4 **)(iVar2 + 4) = puVar1 + 2;
    puVar1[2] = iVar2;
    puVar1[3] = (int *)(param_1 + 0xe8);
    *(undefined4 **)(param_1 + 0xe8) = puVar1 + 2;
  }
  return puVar1;
}



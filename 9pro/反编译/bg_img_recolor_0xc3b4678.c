// bg_img_recolor @ 0xc3b4678  (thumb)

void bg_img_recolor(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  func_0x0c3b2b84(1,0xc,param_3,param_4,param_4);
  puVar2 = (undefined4 *)func_0x0c07110c();
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[2] = param_1;
    *puVar2 = puRam200d6808;
    puVar2[1] = 0x200d6808;
    puVar1 = (undefined4 *)((int)puRam200d6808 + 4);
    puRam200d6808 = puVar2;
    *puVar1 = puVar2;
  }
  return;
}



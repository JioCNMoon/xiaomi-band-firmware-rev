// bg_img_src @ 0xc3b45dc  (thumb)

undefined4 bg_img_src(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar3 = param_4;
  puVar1 = (undefined4 *)func_0x0c071170(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_4;
    if (param_3 == 0) {
      puVar2 = (undefined4 *)func_0x0c071170(0xc);
      if (puVar2 == (undefined4 *)0x0) {
        func_0x0c070790(puVar1);
        uVar3 = 0xfffffffe;
      }
      else {
        puVar2[2] = puVar1;
        *puVar2 = puRam200ada20;
        puVar2[1] = 0x200ada20;
        puVar1 = (undefined4 *)((int)puRam200ada20 + 4);
        puRam200ada20 = puVar2;
        *puVar1 = puVar2;
        if (cRam200d658c == '\0') {
          cRam200d658c = '\x01';
          func_0x0c09bc3c(uRam200c8d8c,0x200d654c,&UNK_0c433381,0x200c8d8c,uVar3);
        }
        func_0x0c09ba60(0x200d654c);
        uVar3 = 0;
      }
    }
    else {
      uVar3 = func_0x0c3b32f4();
      func_0x0c070790(puVar1);
    }
  }
  return uVar3;
}



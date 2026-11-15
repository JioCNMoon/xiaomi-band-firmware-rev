//  @ 0xc243864  (thumb)

undefined4 FUN_0c243864(int param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [12];
  
  puVar1 = auStack_20;
  if (cRam200cc058 != '\0') {
    return 0;
  }
  cRam200cc058 = 1;
  func_0x0c4349f0(0x200cc1a4,param_1,6);
  if (cRam200cc369 == '\x02') {
    func_0x0c4349f0(puVar1,0x200cc36a,6);
    uVar2 = func_0x0c2eaefc(puVar1);
    func_0x0c06b0e8(6,0x2c6aa08e,0x2c6ba2a4,0x2c6abdec,uVar2);
  }
  else {
    func_0x0c4349c0(puVar1,0);
    puVar1 = puRam200cc12c;
    if (puRam200cc12c[0x46] != '\x02') {
      *(undefined1 *)(param_1 + 0x46) = 1;
      func_0x0c2eaf3c(param_1);
      goto LAB_0c2438a4;
    }
  }
  func_0x0c2eafec(puVar1);
LAB_0c2438a4:
  func_0x0c3b466c(0x160005,0);
  return 1;
}



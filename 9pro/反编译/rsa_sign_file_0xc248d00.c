// rsa_sign_file @ 0xc248d00  (thumb)

void rsa_sign_file(int param_1)

{
  undefined4 uVar1;
  
  if (cRam200ccafc == '\x02') {
    uVar1 = 0x2c6a8c07;
  }
  else {
    uVar1 = 0x2c6a8c1f;
  }
  func_0x0c417d3a(uVar1,*(undefined4 *)(*(int *)(param_1 + 0xc) * 4 + 0x2c6adca8));
  return;
}



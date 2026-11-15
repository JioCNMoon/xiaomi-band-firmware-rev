// FUN_0c42b968 @ 0xc42b968  (thumb)

void FUN_0c42b968(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 in_r3;
  
  uVar3 = uRam200d0b9c;
  if (cRam200d0af6 == '\0') {
    func_0x0c06b0e8(6,0x2c6d063d,0x2c6e6851,0x2c76d607,in_r3);
    func_0x0c1c2cf2(uRam200d0b9c);
    uVar1 = func_0x0c0645e0(0x2c76be90);
    uVar3 = func_0x0c2de80c(uVar3,uVar1);
    func_0x0c1bafe2(uVar3,9,0,0);
    func_0x0c1b913a(uVar3,0x130);
  }
  else {
    func_0x0c1c2cf2(uRam200d0b9c);
    uVar1 = func_0x0c1debbc(uVar3);
    uVar2 = func_0x0c0645e0(0x2c76bdf7);
    func_0x0c2de89c(uVar1,uVar2);
    uVar1 = func_0x0c0645e0(0x2c76be79);
    uVar1 = func_0x0c2de80c(uVar3,uVar1);
    func_0x0c1bafe2(uVar1,9,0,0xffffffe2);
    func_0x0c1b913a(uVar1,0x130);
    func_0x0c1c308a(uVar1,2,0);
    uVar1 = func_0x0c0645e0(0x2c6e580b);
    uVar3 = func_0x0c2de84c(uVar3,&UNK_0c35de1d,uVar1);
    func_0x0c1bafe2(uVar3,5,0,0xfffffffc);
  }
  return;
}



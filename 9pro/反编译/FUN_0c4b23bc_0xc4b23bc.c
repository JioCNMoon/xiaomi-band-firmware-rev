//  @ 0xc4b23bc  (thumb)

void FUN_0c4b23bc(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_48 [40];
  
  func_0x0c434630(0x41,0x2c7ad856);
  func_0x0c4346f0(0,1);
  uVar4 = func_0x0c434ab0(0);
  if (uVar4 < 0x800000) {
    func_0x0c434630(0x4041,0x2c7ad86a);
    func_0x0c434630(0x4042,0x2c7ad891,0x800000,uVar4);
    func_0x0c434630(0x4041,0x2c7ad8d9,uVar4);
    func_0x0c434630(0x11,0x2c6ba5dc);
    func_0x0c064b8a(0x2c7ad856,0xf0,0x2c6af372);
  }
  func_0x0c434790();
  uRam200b7de0 = 0;
  uRam200b7de4 = 0;
  uRam200b7ddc = 1;
  uRam200b7dde = 0;
  func_0x0c434898(0,0x200b8478,0x200b7db0,0x200b8458,0x200b8428);
  uVar4 = uRam200b8458;
  uRam200b7dd8 = uRam200b8478 / uRam200b8428;
  uRam200b3758 = uRam200b8478 / uRam200b8458;
  if (cRam20097ff8 == '\0') {
    uVar1 = uRam200b8428;
    if (uRam200b8478 < uRam200b8428) {
      uVar1 = 0;
    }
    iVar2 = func_0x0c043ba6(uVar1);
    if ((iVar2 < 0) || (iVar3 = func_0x0c043ba6(uVar4), iVar3 < 0)) {
      func_0x0c06b0e8(3,0x2c5e5d95);
      uVar5 = 0;
      goto LAB_0c07159e;
    }
    uRam20097ff9 = (undefined1)iVar2;
    uRam20097ffa = (undefined1)iVar3;
    cRam20097ff8 = '\x01';
  }
  uVar5 = 0x20097fd8;
LAB_0c07159e:
  func_0x0c45bc8c(0x2c5e5db7,uVar5);
  iVar3 = 0;
  iVar2 = 0x2c5e7230;
  do {
    uVar6 = *(undefined4 *)(iVar2 + 0x68);
    uVar5 = *(undefined4 *)(iVar2 + 0x6c);
    func_0x0c06b0e8(4,0x2c5da0ca,0x2c5e6e46,iVar2,uVar6,uVar5);
    func_0x0c068350(auStack_48,0x20,0x2c5e5dc6,iVar2);
    iVar3 = iVar3 + 1;
    func_0x0c45fae4(auStack_48,0x2c5e5db7,uVar6,0,uVar5,0);
    iVar2 = iVar2 + 0x74;
  } while (iVar3 != 5);
  func_0x0c06b0e8(4,0x2c5e5dce,0x2c5e6f35,0x2c5e6f99,uRam200b8478);
  func_0x0c06b0e8(4,0x2c5e5de4,0x2c5e6f35,0x2c5e6f99,uRam200b7db0);
  func_0x0c06b0e8(4,0x2c5e5dfa,0x2c5e6f35,0x2c5e6f99,uRam200b8458);
  func_0x0c06b0e8(4,0x2c5e5e11,0x2c5e6f35,0x2c5e6f99,uRam200b8428);
  func_0x0c06b0e8(4,0x2c5e5e26,0x2c5e6f35,0x2c5e6f99,0x28000000);
  func_0x0c06b0e8(4,0x2c5e5e3c,0x2c5e6f35,0x2c5e6f99,uRam200b3758);
  func_0x0c06b0e8(4,0x2c5e5e55,0x2c5e6f35,0x2c5e6f99,uRam200b7dd8);
  if (uRam200b8428 == 0x200) goto LAB_0c071686;
  uVar5 = 0x136;
  while( true ) {
    func_0x0c064b8a(0x2c5e5e6c,uVar5,0);
LAB_0c071686:
    if (uRam200b8458 == 0x2000) break;
    uVar5 = 0x137;
  }
  return;
}



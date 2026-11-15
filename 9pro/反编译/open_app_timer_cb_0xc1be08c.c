// open_app_timer_cb @ 0xc1be08c  (thumb)

undefined4 open_app_timer_cb(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 auStack_118 [65];
  
  puVar3 = auStack_118;
  piVar1 = (int *)func_0x0c17fd9c(0x3c8);
  if (piVar1 != (int *)0x0) {
    func_0x0c474f64(piVar1,0x2c67cc64);
    *piVar1 = 0x2c67c3f0;
    piVar1[0xee] = (int)(piVar1 + 0xee);
    piVar1[0xef] = (int)(piVar1 + 0xee);
    piVar1[0xf0] = 0;
    piVar1[0xf1] = -1;
    auStack_118[0] = 0;
    iVar2 = func_0x0c084b24(0x2c67c700,0,puVar3,10,2);
    piVar1[0xf1] = iVar2;
  }
  func_0x0c4349c0(puVar3,0,0xff);
  iVar2 = func_0x0c41d7c0(0x2c648d90,puVar3,0x2c62996e);
  if (iVar2 < 0) {
    puVar3 = (undefined4 *)0x2c67cc73;
  }
  func_0x0c45f08c(0x2c5e5d58,puVar3);
  func_0x0c071208();
  puVar3 = (undefined4 *)func_0x0c17fd9c(0x14);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[2] = 0x2c67cc81;
    *(undefined1 *)(puVar3 + 3) = 1;
    puVar3[1] = 0;
    *puVar3 = 0x2c67d390;
    puVar3[4] = 0;
  }
  func_0x0c181bea(piVar1,puVar3);
  puVar3 = (undefined4 *)func_0x0c17fd9c(0x170);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[2] = 0x2c67cc94;
    *(undefined1 *)(puVar3 + 3) = 1;
    *puVar3 = 0x2c67c45c;
    puVar3[5] = puVar3 + 6;
    puVar3[6] = 0;
    puVar3[1] = 0;
    puVar3[4] = 0;
    puVar3[7] = 0;
    func_0x0c4349c0(puVar3 + 8,0,0x80);
    *(undefined2 *)(puVar3 + 0x28) = 0;
    func_0x0c4349c0(puVar3 + 0x29,0,0x98);
    func_0x0c4349c0(puVar3 + 0x3f,0,0x40);
    puVar3[0x4f] = puVar3 + 0x4f;
    puVar3[0x50] = puVar3 + 0x4f;
    puVar3[0x56] = puVar3 + 0x56;
    puVar3[0x57] = puVar3 + 0x56;
    puVar3[0x59] = 0xffffffff;
    puVar3[0x51] = 0;
    puVar3[0x52] = 0;
    puVar3[0x5a] = 0;
    puVar3[0x5b] = 0;
    puVar3[0x53] = 0;
    *(undefined1 *)(puVar3 + 0x54) = 0;
    puVar3[0x55] = 0;
    puVar3[0x58] = 0;
  }
  func_0x0c181bea(piVar1,puVar3);
  puVar3 = (undefined4 *)func_0x0c17fd9c(0x10);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = 0;
    puVar3[2] = 0x2c67cca3;
    *(undefined1 *)(puVar3 + 3) = 1;
    *puVar3 = 0x2c67d3c0;
  }
  func_0x0c181bea(piVar1,puVar3);
  (**(code **)(*piVar1 + 0xc))(piVar1);
  (**(code **)(*piVar1 + 4))(piVar1);
  return 0;
}



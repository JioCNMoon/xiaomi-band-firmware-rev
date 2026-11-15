//  @ 0xc23dae0  (thumb)

void FUN_0c23dae0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  func_0x0c06b0e8(6,0x2c68580b,0x2c6a544b,0x2c6a8567);
  if (*(int *)(param_1 + 0x1c) == 0) {
    uVar1 = 4;
    uVar2 = 0x2c685832;
LAB_0c23db00:
    func_0x0c06b0e8(uVar1,uVar2,0x2c6a544b,0x2c6a8567);
    return;
  }
  pcVar3 = *(char **)(param_1 + 0x18);
  if (*pcVar3 != '\x11') {
    uVar1 = 3;
    uVar2 = 0x2c68585a;
    goto LAB_0c23db00;
  }
  switch(pcVar3[1]) {
  case '\0':
    func_0x0c06b0e8(6,0x2c6a7bcf,0x2c6a544b,0x2c6a8567);
    func_0x0c2386c0();
    goto LAB_0c23db3e;
  case '\x01':
    func_0x0c06b0e8(6,0x2c6a7bfe,0x2c6a544b,0x2c6a8567);
    FUN_0c23d6c4(pcVar3);
    goto LAB_0c23db3e;
  case '\x02':
    func_0x0c06b0e8(6,0x2c6a7c28,0x2c6a544b,0x2c6a8567);
    FUN_0c23d9c0(pcVar3);
    break;
  case '\x03':
    func_0x0c06b0e8(6,0x2c6a7c55,0x2c6a544b,0x2c6a8567);
    func_0x0c473e54(*(undefined4 *)(pcVar3 + 0x10));
    break;
  case '\x04':
    func_0x0c06b0e8(6,0x2c6a7c82,0x2c6a544b,0x2c6a8567);
    func_0x0c2388bc(pcVar3);
    break;
  case '\x05':
    func_0x0c06b0e8(6,0x2c6a7cb0,0x2c6a544b,0x2c6a8567);
    func_0x0c238934(pcVar3);
    break;
  case '\x06':
    func_0x0c06b0e8(6,0x2c6a7ce8,0x2c6a5183,0x2c6a8567);
    func_0x0c06b0e8(6,0x2c6a7d14,0x2c6a5183,0x2c6a830f,*(undefined2 *)(pcVar3 + 0x10),
                    *(undefined2 *)(pcVar3 + 0x12),*(undefined2 *)(pcVar3 + 0x18));
  default:
    goto LAB_0c23db3e;
  }
  func_0x0c2389c8();
LAB_0c23db3e:
  func_0x0c3dceac(0x2c6a4ca4);
  func_0x0c3dceac(0x2c6a4c6c);
  return;
}



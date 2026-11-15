// FUN_0c005c0c @ 0xc005c0c  (FUN_0c3a2658)

undefined4 FUN_0c005c0c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = 0;
  *(undefined1 *)(param_1[0x39a] + 0x348) = 0;
  do {
    iVar1 = param_1[0x39a];
    if (*(char *)(iVar1 + iVar3 + 0x3ec) != '\0') {
      *(char *)(iVar1 + 0x348) = *(char *)(iVar1 + 0x348) + '\x01';
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x1e);
  iVar3 = param_1[0x39a];
  if (*(byte *)(iVar3 + 0x348) < 0xd) {
    uVar2 = 1;
  }
  else {
    *(undefined4 *)(iVar3 + 0x290) = param_3;
    *(undefined4 *)(iVar3 + 0x294) = param_4;
    iVar3 = 0xb4;
    iVar1 = 0;
    puVar4 = param_1;
    func_0x0c029344(*param_1,param_1[1],0xb4,0,param_1,param_2,param_3,param_4);
    if (iVar3 == 0 && iVar1 == 0) {
      iVar3 = param_1[0x39a];
      uVar2 = func_0x0c029344(*(undefined4 *)(iVar3 + 0x290),*(undefined4 *)(iVar3 + 0x294),
                              1000000000,0,puVar4,param_2,param_3,param_4);
      func_0x0c0295c4(4,0x2009ef00,0x2009ef18,(int)cRam2cd5489c,0x2009ef00,
                      *(undefined1 *)(iVar3 + 0x348),uVar2);
    }
    uVar2 = 0;
  }
  return uVar2;
}



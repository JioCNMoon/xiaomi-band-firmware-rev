// FUN_0c0c72dc @ 0xc0c72dc  (thumb)

undefined4
FUN_0c0c72dc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar4 = 0;
  *(undefined1 *)(param_1[0x3ac] + 0x358) = 0;
  do {
    iVar2 = param_1[0x3ac];
    if (*(char *)(iVar2 + iVar4 + 0x3fc) != '\0') {
      *(char *)(iVar2 + 0x358) = *(char *)(iVar2 + 0x358) + '\x01';
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x1e);
  if (*(byte *)((int)param_1 + 0xde5) - 2 < 2) {
    bVar1 = 0x11;
  }
  else {
    bVar1 = 0xd;
  }
  iVar4 = param_1[0x3ac];
  if (*(byte *)(iVar4 + 0x358) < bVar1) {
    uVar3 = 1;
  }
  else {
    *(undefined4 *)(iVar4 + 0x290) = param_3;
    *(undefined4 *)(iVar4 + 0x294) = param_4;
    iVar4 = 0xb4;
    iVar2 = 0;
    puVar5 = param_1;
    func_0x0c0eec04(*param_1,param_1[1],0xb4,0,param_1,param_2,param_3,param_4);
    if (iVar4 == 0 && iVar2 == 0) {
      iVar4 = param_1[0x3ac];
      uVar3 = func_0x0c0eec04(*(undefined4 *)(iVar4 + 0x290),*(undefined4 *)(iVar4 + 0x294),
                              1000000000,0,puVar5,param_2,param_3,param_4);
      func_0x0c0eeacc(4,0x200a4ac2,0x200a4ac7,(int)cRam2ce47c6c,0x200a4ac2,
                      *(undefined1 *)(iVar4 + 0x358),uVar3);
    }
    uVar3 = 0;
  }
  return uVar3;
}



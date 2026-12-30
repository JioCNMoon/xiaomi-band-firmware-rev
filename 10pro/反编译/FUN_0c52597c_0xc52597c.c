// FUN_0c52597c @ 0xc52597c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c52597c(void)

{
  int iVar1;
  undefined4 *unaff_r4;
  undefined4 *puVar2;
  undefined4 *unaff_r5;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int unaff_r7;
  
  FUN_0c9884ec();
  uVar3 = *unaff_r4;
  if (cRam20118dc8 == '\0') {
    cRam20118dc8 = '\x01';
    func_0x0c4c9398(0x20118dbc);
    *(undefined2 *)(unaff_r7 + 0xc) = 0;
    *(undefined1 *)(unaff_r7 + 0xe) = 0;
    func_0x0c4c7e40(0x20118dbc,*(undefined4 *)(unaff_r7 + 0xc));
    func_0x0c4c9398(0x20118db0);
    func_0x0c4c8bd8(0x20118db0,0x20);
    func_0x0c4c90b8(0x20118db0,0xff);
    *(undefined2 *)(unaff_r7 + 8) = 0x7070;
    *(undefined1 *)(unaff_r7 + 10) = 0x70;
    func_0x0c4c7e40(0x20118db0,*(undefined4 *)(unaff_r7 + 8));
  }
  func_0x0c4c89f0(uVar3,0x20118dbc,0);
  func_0x0c4c89f0(uVar3,0x20118db0,0x20);
  func_0x0c4c83f0(*unaff_r4,&UNK_0c5e49cd,1,0);
  func_0x0c4c83f0(*unaff_r4,&UNK_0c5e49cd,8,0);
  func_0x0c4c8960(*unaff_r4,1);
  uRam20118efc = func_0x0c4c8d58(*unaff_r5,0);
  func_0x0c4c8628(uRam20118efc,0x20);
  uRam20118ef8 = func_0x0c4c8d58(*unaff_r5,0);
  func_0x0c4c8628(uRam20118ef8,0x20);
  uRam20118ef4 = func_0x0c4c8d58(*unaff_r5,0);
  func_0x0c4c8628(uRam20118ef4,0x20);
  uRam20118ef0 = func_0x0c4c8d58(*unaff_r5,0);
  func_0x0c4c8628(uRam20118ef0,0x20);
  uRam20118eec = func_0x0c4c8d58(*unaff_r5,0);
  func_0x0c4c8628(uRam20118eec,0x20);
  uRam20118ee8 = func_0x0c4c8d58(*unaff_r5,0);
  puVar2 = (undefined4 *)0x20118e58;
  func_0x0c4c8628(uRam20118ee8,0x20);
  puVar4 = (undefined4 *)0x20118e58;
  do {
    uVar3 = func_0x0c4c8d58(*unaff_r5,0);
    puVar5 = puVar4 + 1;
    *puVar4 = uVar3;
    func_0x0c4c8628(uVar3,0x20);
    puVar4 = puVar5;
  } while (puVar5 != (undefined4 *)0x20118e70);
  func_0x0c4c7c08(uRam20118e58,0x3a,0x1c);
  do {
    uVar3 = *puVar2;
    puVar4 = puVar2 + 1;
    puVar2 = puVar2 + 1;
    func_0x0c4c8ef0(*puVar4,uVar3,7,0x24);
  } while (puVar2 != (undefined4 *)0x20118e6c);
  func_0x0c4c7c08(uRam20118efc,0x3a,0x1c);
  func_0x0c4c7c08(uRam20118ef8,0x5e,0x1c);
  func_0x0c4c7c08(uRam20118ef4,0x82,0x1c);
  func_0x0c4c7c08(uRam20118ef0,0xa6,0x1c);
  func_0x0c4c7c08(uRam20118eec,0xca,0x1c);
  func_0x0c4c7c08(uRam20118ee8,0xee,0x1c);
  FUN_0c5241e0();
  uRam20118ec4 = func_0x0c4c8f30(*unaff_r5);
  func_0x0c4c8830(uRam20118ec4,2,0);
  FUN_0c3ff898(uRam20118ec4,0x2010cef8,0xff,0);
  func_0x0c4c8628(uRam20118ec4,0x118,_FUN_0c525bf4);
  iVar1 = FUN_0c46b34c();
  if (iVar1 == 0) {
    FUN_0c125c38(0x2cbc78cc);
    FUN_0c524254();
  }
  else {
    FUN_0c125c38(0x2cb8a10c);
    FUN_0c524254();
  }
  func_0x0c4c8bf8(uRam20118ec4,3);
  func_0x0c4c8ef0(uRam20118ec4,*unaff_r5,2,0);
  func_0x0c4c8628(*unaff_r5,0x150,0x1e0);
  *(undefined2 *)(unaff_r7 + 4) = 0;
  *(undefined1 *)(unaff_r7 + 6) = 0;
  FUN_0c524964(*unaff_r5,*(undefined4 *)(unaff_r7 + 4));
  FUN_0c5242cc(*unaff_r5);
  func_0x0c4c8090(*unaff_r5);
  return;
}



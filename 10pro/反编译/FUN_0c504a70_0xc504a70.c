// FUN_0c504a70 @ 0xc504a70  (FUN_0c3a2658)

void FUN_0c504a70(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_1c;
  
  iVar2 = iRam20117584;
  if (param_2 == 0) {
    uVar1 = func_0x0c4c8f30();
    *(undefined4 *)(iVar2 + 4) = uVar1;
  }
  uStack_1c = CONCAT22(CONCAT11(uStack_1c._3_1_,
                                *(undefined1 *)((uint)bRam20117538 * 0x14 + 0x200d829a)),
                       *(undefined2 *)((uint)bRam20117538 * 0x14 + 0x200d8298));
  func_0x0c4c8a70(*(undefined4 *)(iRam20117584 + 4),uStack_1c,0);
  func_0x0c4c8628(*(undefined4 *)(iRam20117584 + 4),0x200007d1,0x30);
  uVar3 = *(undefined4 *)(iRam20117584 + 4);
  uVar1 = func_0x0c125c38(*(undefined4 *)((uint)bRam20117538 * 0x14 + 0x200d829c));
  func_0x0c4c9490(uVar3,uVar1);
  func_0x0c3ff898(*(undefined4 *)(iRam20117584 + 4),0x2010ce2c,0xff,0);
  func_0x0c4c9188(*(undefined4 *)(iRam20117584 + 4),2,0,0x46);
  func_0x0c4c8090(*(undefined4 *)(iRam20117584 + 4));
  iVar2 = func_0x0c4c8100(*(undefined4 *)(iRam20117584 + 4));
  if (0x144 < iVar2) {
    func_0x0c4c8420(*(undefined4 *)(iRam20117584 + 4),0x144);
    func_0x0c4c8bf8(*(undefined4 *)(iRam20117584 + 4),3);
    func_0x0c4c8830(*(undefined4 *)(iRam20117584 + 4),1,0);
    return;
  }
  func_0x0c4c8bf8(*(undefined4 *)(iRam20117584 + 4),0);
  func_0x0c4c8830(*(undefined4 *)(iRam20117584 + 4),2,0);
  return;
}



// FUN_0c480e9c @ 0xc480e9c  (thumb)

void FUN_0c480e9c(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_24;
  undefined4 auStack_20 [3];
  
  iVar2 = iRam201115bc;
  if ((iRam201115bc != 0) && (iVar3 = func_0x0c4c8fb0(iRam201115bc), iVar3 != 0)) {
    readjust_scroll(auStack_20,1);
    if (((char)auStack_20[0] == '\x02') && (uVar4 = (uint)bRam201115b9, uVar4 != 0xff)) {
      cVar1 = *(char *)(iRam201115c8 + uVar4 * 0x188);
      FUN_0c130d20(6,0x2cba559c,0x2cba502c,0x2cd2347c,uVar4,cVar1);
      if (cVar1 != '\x01') {
        func_0x0c4c7d08(iVar2,0xff,0);
        uStack_24 = CONCAT13(uStack_24._3_1_,0xd0000);
        uStack_24 = CONCAT22(uStack_24._2_2_,0x84ff);
        func_0x0c4c85c8(iVar2,uStack_24,0);
        return;
      }
    }
    func_0x0c4c7d08(iVar2,0xff,0);
    auStack_20[0] = CONCAT13(auStack_20[0]._3_1_,0xffffff);
    func_0x0c4c85c8(iVar2,auStack_20[0],0);
    return;
  }
  return;
}



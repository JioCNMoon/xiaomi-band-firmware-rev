// FUN_0c5492ac @ 0xc5492ac  (thumb)

void FUN_0c5492ac(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 in_r3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  
  if (iRam20119f08 == 0) {
    FUN_0c130d20(6,0x2cbd14ac,0x2cbd229c,0x2cd35328,in_r3);
  }
  else {
    bVar5 = 0;
    while( true ) {
      iVar3 = FUN_0c543448();
      uVar4 = (uint)bVar5;
      if (*(ushort *)(iVar3 + 0x198c) <= uVar4) break;
      iVar3 = FUN_0c543448();
      iVar6 = uVar4 * 0x62 + 0x198e;
      iVar3 = iVar3 + iVar6;
      iVar1 = FUN_0c543448();
      iVar2 = func_0x0c4c9518(iVar1 + 0x1c1b,iVar3);
      if ((((iVar2 == 0) || (iVar2 = func_0x0c4c9518(iVar1 + 0x245b,iVar3), iVar2 == 0)) ||
          (iVar2 = func_0x0c4c9518(iVar1 + 0x2c9b,iVar3), iVar2 == 0)) ||
         ((iVar2 = func_0x0c4c9518(iVar1 + 0x34db,iVar3), iVar2 == 0 ||
          (iVar3 = func_0x0c4c9518(iVar1 + 0x3d1b,iVar3), iVar3 == 0)))) {
        iVar3 = iRam20119f08;
        iVar1 = FUN_0c543448();
        iVar6 = iVar6 + iVar1;
        iVar1 = FUN_0c543448();
        iVar2 = func_0x0c4c9518(iVar1 + 0x1c1b,iVar6);
        if (iVar2 == 0) {
          iVar2 = iVar1 + 0x1b78;
        }
        else {
          iVar2 = func_0x0c4c9518(iVar1 + 0x245b,iVar6);
          if (iVar2 == 0) {
            iVar2 = iVar1 + 0x23b8;
          }
          else {
            iVar2 = func_0x0c4c9518(iVar1 + 0x2c9b,iVar6);
            if (iVar2 == 0) {
              iVar2 = iVar1 + 0x2bf8;
            }
            else {
              iVar2 = func_0x0c4c9518(iVar1 + 0x34db,iVar6);
              if (iVar2 == 0) {
                iVar2 = iVar1 + 0x3438;
              }
              else {
                iVar6 = func_0x0c4c9518(iVar1 + 0x3d1b,iVar6);
                iVar2 = 0;
                if (iVar6 == 0) {
                  iVar2 = iVar1 + 0x3c78;
                }
              }
            }
          }
        }
        func_0x0c4c8db0(iVar3 + uVar4 * 0x840 + 4,iVar2,0x840);
      }
      bVar5 = bVar5 + 1;
    }
  }
  return;
}



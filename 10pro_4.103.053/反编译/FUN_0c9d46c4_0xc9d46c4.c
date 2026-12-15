// FUN_0c9d46c4 @ 0xc9d46c4  (thumb)

void FUN_0c9d46c4(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  
  uStack_18 = param_1 & 0xffffff;
  uStack_14 = 0;
  uStack_10 = param_3;
  switch(param_1) {
  case 0:
    uVar4 = 0x18e;
    uVar3 = 0x14c;
    break;
  case 1:
    uVar4 = 399;
    uVar3 = 0x14d;
    break;
  case 2:
    uVar4 = 400;
    uVar3 = 0x14e;
    break;
  case 3:
    uVar4 = 0x191;
    uVar3 = 0x14f;
    break;
  case 4:
    uVar4 = 0x192;
    uVar3 = 0x150;
    break;
  default:
    func_0x0cbbadf0(0,0x2ce16c8a,5);
    FUN_0ca3dfe4(0x2ce22e46,0x46f,0x2ce15701);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  case 6:
    uVar4 = 0x194;
    uVar3 = 0x152;
  }
  iVar1 = FUN_0c9d4668(param_2,&uStack_14,(int)&uStack_14 + 2,(int)&uStack_18 + 3);
  if (iVar1 != 0) {
    func_0x0cbbadf0(0,0x2ce16ca5);
    FUN_0ca3dfe4(0x2ce22e5a,0x4cc,0x2ce16cc5);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  func_0x0cbbb098(uVar3 | 0x2000,uStack_14 & 0xffff);
  func_0x0cbbb098(uVar4 | 0x2000,uStack_14._2_2_);
  uStack_18 = uStack_18 >> 0x18;
  uStack_14 = uVar3;
  uStack_10 = uVar4;
  if (uStack_18 == 2) {
    func_0x0cbbb058(uVar3 | 0x2000,(int)&uStack_14 + 2);
    uVar2 = uStack_14._2_2_ & 0x3fff | 0x8000;
  }
  else {
    if (uStack_18 != 4) {
      if (uStack_18 != 1) {
        func_0x0cbbadf0(0,0x2ce16c6f);
        FUN_0ca3dfe4(0x2ce22e35,0x49f,0x2ce15701);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      func_0x0cbbb058(uVar3 | 0x2000,(int)&uStack_14 + 2);
      uStack_14 = uStack_14 & 0x3fffffff | 0x80000000;
      func_0x0cbbb098(uVar3 | 0x2000);
      func_0x0cbbb058(uVar4 | 0x2000,(int)&uStack_14 + 2);
      uVar2 = uStack_14._2_2_ | 0x4000;
      goto LAB_0c9d44e2;
    }
    func_0x0cbbb058(uVar3 | 0x2000,(int)&uStack_14 + 2);
    uVar2 = uStack_14._2_2_ & 0x3fff | 0x4000;
  }
  uStack_14 = CONCAT22(uVar2,(undefined2)uStack_14);
  func_0x0cbbb098(uVar3 | 0x2000);
  func_0x0cbbb058(uVar4 | 0x2000,(int)&uStack_14 + 2);
  uVar2 = uStack_14._2_2_ & 0xbfff;
LAB_0c9d44e2:
  uStack_14 = CONCAT22(uVar2,(undefined2)uStack_14);
  func_0x0cbbb098(uVar4 | 0x2000);
  return;
}



// FUN_0c4e493c @ 0xc4e493c  (thumb)

void FUN_0c4e493c(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  
  if (iRam20115a10 != 0) {
    for (uVar1 = FUN_0c99b5a0(); uVar7 = FUN_0c99b5b0(iRam20115a10), uVar1 <= uVar7;
        uVar1 = uVar1 + 1) {
      uVar2 = FUN_0c99b688(iRam20115a10,uVar1);
      iVar3 = func_0x0c4c86e0(uVar2,0);
      if ((iVar3 != 0) && (iVar4 = func_0x0c4c86d8(iVar3,0x2cce6880), iVar4 != 0)) {
        func_0x0c4c8960(iVar3,1);
        uVar5 = func_0x0c4c79b0(iVar3);
        func_0x0c4c8da0(iVar3,0);
        func_0x0c4c83f8(iVar3,0);
        iVar4 = func_0x0c4c86e0(uVar2,1);
        uVar6 = func_0x0c4c86e0(uVar2,2);
        if (iVar4 == 0) {
          iVar3 = func_0x0c4c9448(iVar3,0,0x5a);
          uVar6 = func_0x0c4c8d58(uVar2,0);
          func_0x0c4c7fa0(uVar6,*(undefined4 *)(uVar1 * 8 + 0x200d6060));
          func_0x0c4c9188(uVar6,7,0x5a,0xfffffff8);
          uVar2 = func_0x0c4c8f30(uVar2);
          func_0x0c4c83f0(uVar2,&UNK_0c5a4b95,0x16,0);
          if (uVar1 == 0) {
            func_0x0c4c8420(uVar2,300);
            func_0x0c4c8bf8(uVar2,3);
            uVar8 = FUN_0c125c38(uRam200d605c);
            func_0x0c4c9490(uVar2,uVar8);
            func_0x0c4c8830(uVar2,1,0);
            uVar8 = Keyboard(0x2010cf64);
            func_0x0c4c8e78(uVar2,uVar8,0);
            uVar8 = 10;
          }
          else {
            func_0x0c4c8420(uVar2,200);
            func_0x0c4c8bf8(uVar2,3);
            uVar8 = FUN_0c125c38(*(undefined4 *)(uVar1 * 8 + 0x200d605c));
            func_0x0c4c9490(uVar2,uVar8);
            func_0x0c4c8830(uVar2,1,0);
            uVar8 = Keyboard(0x2010cf64);
            func_0x0c4c8e78(uVar2,uVar8,0);
            uVar8 = 0;
          }
          func_0x0c4c8ef0(uVar2,uVar6,0x14,uVar8,0);
          if (iRam20115a08 == 0) {
            func_0x0c4c7ab8(uVar2);
            iRam20115a08 = *(int *)(iVar3 + 0xc);
          }
          func_0x0c4c80e8(uVar6,iRam20115a08 + -2);
          func_0x0c4c80e8(uVar2,iRam20115a08 + -2);
          uVar5 = func_0x0c4c9300(uVar5,0,iRam20115a08,0,0x100);
          func_0x0c4c7f58(uVar6,uVar5,0);
          func_0x0c4c9380(uVar6,uVar5,0);
          func_0x0c4c7f58(uVar2,uVar5,0);
          func_0x0c4c9380(uVar2,uVar5,0);
        }
        else {
          uVar2 = func_0x0c4c9300(uVar5,0,iRam20115a08,0,0x100);
          func_0x0c4c7f58(iVar4,uVar2,0);
          func_0x0c4c9380(iVar4,uVar2,0);
          func_0x0c4c7f58(uVar6,uVar2,0);
          func_0x0c4c9380(uVar6,uVar2,0);
          if (uVar1 == 0) {
            uVar2 = 10;
          }
          else {
            uVar2 = 0;
          }
          func_0x0c4c8ef0(uVar6,iVar4,0x14,uVar2,0x17);
        }
      }
    }
  }
  return;
}



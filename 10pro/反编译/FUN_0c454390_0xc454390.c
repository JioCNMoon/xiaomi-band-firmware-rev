// FUN_0c454390 @ 0xc454390  (thumb)

void FUN_0c454390(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  uStack_38 = param_3;
  uStack_34 = param_4;
  uStack_30 = param_4;
  iVar2 = func_0x0c4c91a0(&uStack_38);
  if (iVar2 == 0) {
LAB_0c4543ea:
    FUN_0c130d20(3,0x2cb99c54,0x2cb999d0,0x2cd1fd64);
  }
  else {
    for (iVar3 = func_0x0c4c9050(0x200d0ca4); iVar3 != 0; iVar3 = func_0x0c4c8810(0x200d0ca4,iVar3))
    {
      iVar4 = func_0x0c4c91a0(&uStack_38);
      if (iVar4 == 0) goto LAB_0c4543ea;
      func_0x0c4c8db0(iVar4,iVar3,0x81);
      *(byte *)(iVar4 + 0x80) = *(byte *)(iVar4 + 0x80) | 1;
    }
    iVar3 = func_0x0c4c9050(&uStack_38);
    iVar4 = func_0x0c4c81d8(param_1);
    if (iVar4 != 0) {
      iVar11 = 0;
      do {
        func_0x0c4c86e0(param_1,iVar11);
        uVar5 = FUN_0c45805c();
        iVar6 = (**(code **)(iRam200eb658 + 4))();
        iVar7 = iVar3;
        if (iVar6 == 0) {
          FUN_0c130d20(3,0x2cb988d4,0x2cb999d0,0x2cd1fd64,uVar5);
          goto LAB_0c4543f6;
        }
        do {
          iVar9 = iVar7;
          if (iVar9 == 0) {
            iVar9 = func_0x0c4c8730(&uStack_38,iVar3);
            if (iVar9 == 0) goto LAB_0c4543ea;
            func_0x0c4c9520(iVar9,0,0x81);
            *(byte *)(iVar9 + 0x80) = *(byte *)(iVar9 + 0x80) & 0xfe | *(byte *)(iVar6 + 0x3c) & 1;
            FUN_0c130bd8(iVar9,*(undefined4 *)(iVar6 + 8),0x7f);
            uVar5 = 0x2cb99c84;
            bVar1 = *(byte *)(iVar9 + 0x80);
            goto LAB_0c4544a8;
          }
          iVar7 = func_0x0c4c8810(&uStack_38,iVar9);
          iVar8 = func_0x0c4c9518(iVar9,*(undefined4 *)(iVar6 + 8));
        } while (iVar8 != 0);
        *(byte *)(iVar9 + 0x80) = *(byte *)(iVar9 + 0x80) & 0xfe | *(byte *)(iVar6 + 0x3c) & 1;
        func_0x0c4c8f20(&uStack_38,iVar9,iVar3);
        bVar1 = *(byte *)(iVar9 + 0x80);
        uVar5 = 0x2cb9a0a8;
LAB_0c4544a8:
        uVar10 = 0x2cb9d86c;
        if ((bVar1 & 1) != 0) {
          uVar10 = 0x2cb99c94;
        }
        iVar11 = iVar11 + 1;
        FUN_0c130d20(6,uVar5,0x2cb999d0,0x2cd1fd64,iVar9,uVar10);
      } while (iVar4 != iVar11);
    }
    func_0x0c4c7e88(&uStack_38,iVar2);
    func_0x0c4c7aa8(iVar2);
    iVar2 = FUN_0c453340(&uStack_38);
    if (iVar2 != 0) {
      uRam20110290 = 1;
      func_0x0c4c8cd8(0x200d0ca4,0);
      while (iVar2 = func_0x0c4c9050(&uStack_38), iVar2 != 0) {
        uVar5 = func_0x0c4c9050(&uStack_38);
        func_0x0c4c8b38(&uStack_38,0x200d0ca4,uVar5,0);
      }
      func_0x0c4c8cd8(&uStack_38,0);
      FUN_0c453440();
      return;
    }
  }
LAB_0c4543f6:
  func_0x0c4c8cd8(&uStack_38,0);
  return;
}



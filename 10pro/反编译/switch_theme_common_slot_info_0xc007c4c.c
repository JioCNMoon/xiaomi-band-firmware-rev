// switch_theme_common_slot_info @ 0xc007c4c  (FUN_0c3a2658)

undefined4
switch_theme_common_slot_info
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == 0) {
    uVar1 = 1;
  }
  else if (*(int *)(param_1 + 0x28) == 0) {
    uVar1 = 2;
  }
  else {
    iVar5 = (int)cRam2cd5489c;
    uVar1 = func_0x0c029344(param_3,param_4,1000000000,0);
    func_0x0c0295c4(4,0x2009ef00,0x2009f445,iVar5,0x2009ef00,
                    *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x4f4),param_5,uVar1);
    *(undefined1 *)(param_1 + 0x10) = 1;
    *(undefined1 *)(param_1 + 0xe90) = 0;
    *(undefined4 *)(param_1 + 0xe88) = 0;
    *(undefined4 *)(param_1 + 0xe8c) = 0;
    *(undefined4 *)(param_1 + 0xe80) = 0;
    *(undefined4 *)(param_1 + 0xe84) = 0;
    *(undefined4 *)(param_1 + 0xe78) = 0;
    *(undefined4 *)(param_1 + 0xe7c) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x4f4) = 0;
    *(undefined1 *)(param_1 + 0xe91) = 0;
    uVar3 = (uint)*(byte *)(*(int *)(param_1 + 0xe44) + 0x138);
    func_0x0c0295c4(4,0x2009ef00,0x2009f468,iVar5,0x2009ef00,uVar3);
    (**(code **)(param_1 + 0x24))(2);
    iVar4 = *(int *)(param_1 + 0xe40);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 0x68) = *(undefined4 *)(iVar4 + 0x60);
      *(undefined4 *)(iVar4 + 0x6c) = *(undefined4 *)(iVar4 + 100);
      func_0x0c0116b0(*(undefined4 *)(param_1 + 0xe40));
      func_0x0c0295c4(4,0x2009ef00,0x2009f48b,iVar5,0x2009ef00,uVar3,param_5,uVar1);
      iVar4 = *(int *)(param_1 + 0xe40);
      func_0x0c01575c(*(undefined4 *)(iVar4 + 0x17d0),iVar4 + 0xd70,iVar4 + 0xe34);
      *(undefined1 *)(*(int *)(param_1 + 0xe44) + 0x138) = 2;
    }
    func_0x0c0295c4(4,0x2009ef00,0x2009f4ac,iVar5,0x2009ef00,uVar3,
                    *(undefined4 *)(*(int *)(param_1 + 0xe44) + 0x130),
                    *(undefined4 *)(*(int *)(param_1 + 0xe44) + 0x134));
    iVar4 = *(int *)(param_1 + 0xe44);
    *(undefined4 *)(iVar4 + 0x130) = 0;
    *(undefined4 *)(iVar4 + 0x134) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0xe44) + 0x139) = 1;
    uVar2 = 0;
    iVar4 = *(int *)(param_1 + 0xe44);
    do {
      *(undefined1 *)(iVar4 + (uint)uVar2) = 0;
      iVar4 = *(int *)(param_1 + 0xe44);
      uVar2 = uVar2 + 1;
    } while (uVar2 <= *(ushort *)(iVar4 + 300));
    *(undefined2 *)(iVar4 + 300) = 0;
    uVar1 = 3;
    *(undefined1 *)(*(int *)(param_1 + 0xe44) + 0x138) = 2;
  }
  return uVar1;
}



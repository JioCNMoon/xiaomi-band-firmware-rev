// get_color_index @ 0xc007dac  (FUN_0c3a2658)

void get_color_index(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar4 = (int)cRam2cd5489c;
    func_0x0c0295c4(4,0x2009ef00,0x2009f4ca,iVar4,0x2009ef00,param_2,param_3,param_4);
    *(undefined1 *)(param_1 + 0x10) = 1;
    (**(code **)(param_1 + 0x28))(2);
    *(undefined4 *)(param_1 + 0xe78) = 0;
    *(undefined4 *)(param_1 + 0xe7c) = 0;
    *(undefined4 *)(param_1 + 0xe80) = 0;
    *(undefined4 *)(param_1 + 0xe84) = 0;
    *(undefined4 *)(param_1 + 0xe88) = 0;
    *(undefined4 *)(param_1 + 0xe8c) = 0;
    *(undefined2 *)(param_1 + 0xe90) = 0;
    uVar2 = (uint)*(byte *)(*(int *)(param_1 + 0xe44) + 0x138);
    func_0x0c0295c4(4,0x2009ef00,0x2009f468,iVar4,0x2009ef00,uVar2);
    (**(code **)(param_1 + 0x24))(2);
    iVar3 = *(int *)(param_1 + 0xe40);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x68) = *(undefined4 *)(iVar3 + 0x60);
      *(undefined4 *)(iVar3 + 0x6c) = *(undefined4 *)(iVar3 + 100);
      func_0x0c0116b0(*(undefined4 *)(param_1 + 0xe40));
      func_0x0c0295c4(4,0x2009ef00,0x2009f48b,iVar4,0x2009ef00,uVar2);
      iVar3 = *(int *)(param_1 + 0xe40);
      func_0x0c01575c(*(undefined4 *)(iVar3 + 0x17d0),iVar3 + 0xd70,iVar3 + 0xe34);
      *(undefined1 *)(*(int *)(param_1 + 0xe44) + 0x138) = 2;
    }
    func_0x0c0295c4(4,0x2009ef00,0x2009f4ac,iVar4,0x2009ef00,uVar2,
                    *(undefined4 *)(*(int *)(param_1 + 0xe44) + 0x130),
                    *(undefined4 *)(*(int *)(param_1 + 0xe44) + 0x134));
    iVar3 = *(int *)(param_1 + 0xe44);
    *(undefined4 *)(iVar3 + 0x130) = 0;
    *(undefined4 *)(iVar3 + 0x134) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0xe44) + 0x139) = 1;
    uVar2 = (uint)*(ushort *)(*(int *)(param_1 + 0xe44) + 300);
    if (0x12a < uVar2) {
      uVar2 = 299;
    }
    uVar1 = 0;
    do {
      *(undefined1 *)(*(int *)(param_1 + 0xe44) + uVar1) = 0;
      uVar1 = uVar1 + 1;
    } while ((uVar1 & 0xffff) < (uVar2 + 1 & 0xffff));
    *(undefined2 *)(*(int *)(param_1 + 0xe44) + 300) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0xe44) + 0x138) = 2;
  }
  return;
}



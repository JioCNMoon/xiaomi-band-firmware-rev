// FUN_0c00f334 @ 0xc00f334  (thumb)

void FUN_0c00f334(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = (int)cRam2cd5489c;
  func_0x0c0295c4(4,0x2009ef00,0x200a047f,iVar2,0x2009ef00,param_1);
  if (param_1 != 0) {
    func_0x0c0293a4(param_1 + 0x7c);
    *(undefined4 *)(param_1 + 0x7c) = 0;
    func_0x0c0293a4(param_1 + 0x80);
    *(undefined4 *)(param_1 + 0x80) = 0;
    func_0x0c0293a4(param_1 + 0x84);
    *(undefined4 *)(param_1 + 0x84) = 0;
    func_0x0c0293a4(param_1 + 0x88);
    *(undefined4 *)(param_1 + 0x88) = 0;
    func_0x0c0293a4(param_1 + 0x8c);
    *(undefined4 *)(param_1 + 0x8c) = 0;
    func_0x0c0293a4(param_1 + 0x90);
    *(undefined4 *)(param_1 + 0x90) = 0;
    func_0x0c0293a4(param_1 + 0xae4);
    *(undefined4 *)(param_1 + 0xae4) = 0;
    func_0x0c0293a4(param_1 + 0xae0);
    *(undefined4 *)(param_1 + 0xae0) = 0;
    func_0x0c0293a4(param_1 + 0xafc);
    *(undefined4 *)(param_1 + 0xafc) = 0;
    func_0x0c0293a4(param_1 + 0xb00);
    *(undefined4 *)(param_1 + 0xb00) = 0;
    func_0x0c0293a4(param_1 + 0xb04);
    *(undefined4 *)(param_1 + 0xb04) = 0;
    func_0x0c0293a4(param_1 + 0xb08);
    *(undefined4 *)(param_1 + 0xb08) = 0;
    func_0x0c0293a4(param_1 + 0xd74);
    *(undefined4 *)(param_1 + 0xd74) = 0;
    func_0x0c0293a4(param_1 + 0xd78);
    *(undefined4 *)(param_1 + 0xd78) = 0;
    func_0x0c0293a4(param_1 + 0xd7c);
    *(undefined4 *)(param_1 + 0xd7c) = 0;
    func_0x0c0293fc(*(undefined4 *)(param_1 + 0xda8));
    func_0x0c029584(*(undefined4 *)(param_1 + 0xdac));
    trial_stop(*(undefined4 *)(param_1 + 0x14));
    uVar1 = *(undefined4 *)(param_1 + 0xe68);
    func_0x0c0295c4(4,0x2009ef00,0x200a0497,iVar2,0x2009ef00,uVar1);
    (*pcRam200e0da4)(uVar1);
    iVar2 = *(int *)(param_1 + 0xe6c);
    if (*(int *)(iVar2 + 0x30) != 0) {
      func_0x0c0293a4(iVar2 + 0x30);
      *(undefined4 *)(iVar2 + 0x30) = 0;
    }
    (*pcRam200e0da4)(iVar2);
    (*pcRam200e0da4)(*(undefined4 *)(param_1 + 0xe70));
    FUN_0c01561c(*(undefined4 *)(*(int *)(param_1 + 0xe40) + 0x17d0));
    FUN_0c012868(*(undefined4 *)(param_1 + 0xe40));
    (*pcRam200e0da4)(*(undefined4 *)(param_1 + 0xe44));
                    /* WARNING: Could not recover jumptable at 0x0c00f488. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200e0da4)(param_1);
    return;
  }
  return;
}



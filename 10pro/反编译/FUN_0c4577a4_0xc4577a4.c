// FUN_0c4577a4 @ 0xc4577a4  (thumb)

void FUN_0c4577a4(ushort *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  
  if (iRam201102ec == 0) {
    FUN_0c130d20(6,0x2cb9a260,0x2cb999d0,0x2cd20400);
  }
  else {
    if (param_2 == 0) {
      param_2 = (uint)*(ushort *)(iRam201102ec + 0x89c);
    }
    iVar1 = func_0x0c4c8d58(iRam201102ec,0);
    FUN_0c456778();
    func_0x0c4c7fa0(iVar1,*(undefined4 *)(param_1 + 6));
    iVar5 = *(int *)(iVar1 + 0x18);
    *(undefined4 *)(iVar5 + 8) = 0x96;
    *(undefined4 *)(iVar5 + 0xc) = 0x96;
    func_0x0c4c7e08(0);
    func_0x0c4c8010(iVar1,0);
    func_0x0c4c8960(iVar1,0x4000);
    func_0x0c4c8960(iVar1,2);
    func_0x0c4c8960(iVar1,0x100000);
    func_0x0c4c91b0(iVar1,0x10);
    func_0x0c4c83f0(iVar1,&UNK_0c5175e9,0x16,0);
    func_0x0c4c8260(iVar1,1);
    func_0x0c4c83f0(iVar1,&UNK_0c517419,4,*param_1);
    if (*(int *)(iVar1 + 0x18) != 0) {
      *(uint *)(*(int *)(iVar1 + 0x18) + 0x18) = (uint)*param_1;
    }
    *(int *)(param_1 + 8) = iVar1;
    puVar4 = *(undefined4 **)(iVar1 + 0x18);
    *puVar4 = 0;
    puVar4[1] = 0;
    iVar5 = *(int *)(iVar1 + 0x18);
    *(undefined4 *)(iVar5 + 8) = 1;
    *(undefined4 *)(iVar5 + 0xc) = 1;
    if ((-1 < (int)((uint)(byte)param_1[10] << 0x1e)) && (*param_1 != 0x16)) {
      *(undefined1 *)(*(int *)(iVar1 + 0x18) + 0x11) = 1;
      *(undefined1 *)(*(int *)(iVar1 + 0x18) + 0x14) = 1;
    }
    if (param_2 == 2) {
      iVar5 = func_0x0c4c8f30(iVar1);
      FUN_0c456778();
      func_0x0c4c9490(iVar5,*(undefined4 *)(param_1 + 2));
      iVar9 = Keyboard(0x2010cec8);
      iVar6 = *(int *)(iVar9 + 0xc);
      iVar7 = *(int *)(iVar9 + 0x10);
      func_0x0c4c8bf8(iVar5,1);
      func_0x0c4c8e78(iVar5,iVar9,0);
      iVar6 = (iVar7 + iVar6 + -5) * 2;
      func_0x0c4c8830(iVar5,2,0);
      func_0x0c4c8628(iVar5,0x6c,iVar6);
      func_0x0c4c89c0(iVar5,0);
      func_0x0c4c7c60(iVar5,0);
      func_0x0c4c80a0(iVar5,0);
      func_0x0c4c93c0(iVar5,0);
      func_0x0c4c9560(iVar5,0xfffffffb,0);
      iVar9 = *(int *)(iVar5 + 0x18);
      *(undefined4 *)(iVar9 + 8) = 0x6c;
      *(int *)(iVar9 + 0xc) = iVar6;
      *(undefined1 *)(*(int *)(iVar5 + 0x18) + 0x10) = 5;
      puVar4 = *(undefined4 **)(iVar5 + 0x18);
      *puVar4 = 0;
      puVar4[1] = iVar6;
      iVar1 = func_0x0c4c8d58(iVar1,0);
      FUN_0c456778();
      func_0x0c4c83f0(iVar1,&UNK_0c5173fd,0x24,0);
      uVar2 = FUN_0c9883ec();
      uVar2 = FUN_0c99fb18(iVar5,uVar2);
      func_0x0c4c7fa0(iVar1,uVar2);
      iVar9 = *(int *)(iVar1 + 0x18);
      *(undefined4 *)(iVar9 + 8) = 0x6c;
      *(int *)(iVar9 + 0xc) = iVar6;
      *(undefined1 *)(*(int *)(iVar1 + 0x18) + 0x10) = 5;
      puVar4 = *(undefined4 **)(iVar1 + 0x18);
      *puVar4 = 0;
      puVar4[1] = iVar6;
      func_0x0c4c91b0(iVar1,0x10);
      func_0x0c4c8960(iVar1,2);
      func_0x0c4c8960(iVar1,0x4000);
      func_0x0c4c7e08(1);
      func_0x0c4c8960(iVar5,1);
      return;
    }
    if (param_2 == 3) {
      iVar1 = func_0x0c4c8f30(iVar1);
      FUN_0c456778();
      func_0x0c4c9490(iVar1,*(undefined4 *)(param_1 + 2));
      iVar5 = Keyboard(0x2010cf28);
      func_0x0c4c8bf8(iVar1,1);
      func_0x0c4c8e78(iVar1,iVar5,0);
      func_0x0c4c8830(iVar1,1,0);
      uVar2 = func_0x0c4c9448(iVar1,0,0x5b);
      uVar8 = *(undefined4 *)(param_1 + 2);
      iVar9 = *(int *)(iVar5 + 0x10) + *(int *)(iVar5 + 0xc);
      uVar3 = func_0x0c4c85b0(uVar8);
      iVar5 = func_0x0c4c8c18(uVar8,uVar3,iVar5,uVar2);
      if (iVar5 < 0xdd) {
        iVar5 = *(int *)(iVar1 + 0x18);
        *(undefined4 *)(iVar5 + 8) = 0xdc;
        *(int *)(iVar5 + 0xc) = iVar9;
        puVar4 = *(undefined4 **)(iVar1 + 0x18);
        *puVar4 = 0xc;
        puVar4[1] = 5;
      }
      else {
        iVar5 = *(int *)(iVar1 + 0x18);
        *(undefined4 *)(iVar5 + 8) = 0xdc;
        *(int *)(iVar5 + 0xc) = (iVar9 + -10) * 2;
        puVar4 = *(undefined4 **)(iVar1 + 0x18);
        *puVar4 = 0xc;
        puVar4[1] = 0;
      }
      *(undefined1 *)(*(int *)(iVar1 + 0x18) + 0x10) = 8;
      func_0x0c4c8960(iVar1,2);
      func_0x0c4c8960(iVar1,0x4000);
      func_0x0c4c7e08(1);
      return;
    }
    func_0x0c4c7e08(1);
  }
  return;
}



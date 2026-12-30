// FUN_0c0a7890 @ 0xc0a7890  (thumb)

int FUN_0c0a7890(uint *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iStack_44;
  uint uStack_40;
  uint auStack_3c [3];
  undefined4 uStack_30;
  int iStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  uint uStack_1c;
  
  switch(*param_1 & 0xdf) {
  case 0x80:
    uStack_40 = param_1[2];
    iVar5 = uStack_40 + param_1[1];
    iVar2 = FUN_0c0a6e2a(&uStack_40,iVar5,&iStack_44,6);
    uVar1 = uStack_40;
    if (iVar2 == 0) {
      if (iStack_44 != 8) {
        return -0x2080;
      }
      iVar2 = FUN_0c06674e(0x2c62adfd,uStack_40);
      if (iVar2 != 0) {
        return -0x2080;
      }
      uStack_40 = uVar1 + 8;
      iVar2 = FUN_0c0a6e2a(&uStack_40,iVar5,&iStack_44,0xa0);
      if (iVar2 != 0) goto code_r0x0c0a78ca;
      if (iVar5 != uStack_40 + iStack_44) {
        return -0x2566;
      }
      iVar2 = FUN_0c0a6e2a(&uStack_40,iVar5);
      if (iVar2 != 0) goto code_r0x0c0a78ca;
      if (iVar5 != uStack_40 + iStack_44) {
        return -0x2566;
      }
      iVar2 = FUN_0c0a6e2a(&uStack_40,iVar5);
      if (iVar2 != 0) goto code_r0x0c0a78ca;
      uStack_30 = 6;
      iStack_2c = iStack_44;
      uStack_28 = uStack_40;
      uStack_40 = uStack_40 + iStack_44;
      iVar2 = FUN_0c0a6e2a(&uStack_40,iVar5);
      if (iVar2 != 0) goto code_r0x0c0a78ca;
      uStack_24 = 4;
      uStack_1c = uStack_40;
      if (iVar5 != uStack_40 + iStack_44) {
        return -0x2566;
      }
    }
    else {
code_r0x0c0a78ca:
      if (iVar2 + -0x2500 != 0) {
        return iVar2 + -0x2500;
      }
    }
    func_0x0c4349c0(param_2,0,0x28);
    uVar3 = 0x24;
    *param_2 = 0;
    param_1 = auStack_3c;
    goto code_r0x0c0a78ea;
  case 0x81:
    func_0x0c4349c0(param_2,0,0x28);
    uVar4 = 1;
    break;
  case 0x82:
    func_0x0c4349c0(param_2,0,0x28);
    uVar4 = 2;
    break;
  default:
    return -0x2080;
  case 0x86:
    func_0x0c4349c0(param_2,0,0x28);
    uVar4 = 6;
  }
  uVar3 = 0xc;
  *param_2 = uVar4;
code_r0x0c0a78ea:
  func_0x0c4349f0(param_2 + 1,param_1,uVar3);
  return 0;
}



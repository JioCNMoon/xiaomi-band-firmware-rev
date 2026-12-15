// FUN_0c80d3f6 @ 0xc80d3f6  (thumb)

int FUN_0c80d3f6(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_24;
  
  iVar1 = func_0x0c595fc8(0x2cdeae6c,param_4);
  func_0x0c596460();
  if ((param_3 != 0) && (-1 < param_2)) {
    if (*(int *)(param_3 + 0xc) == 0) {
      if ((int)(uint)*(ushort *)(param_3 + 0x10) <= param_2) goto LAB_0c80d594;
      iVar3 = *(int *)(param_3 + param_2 * 4 + 0x14);
    }
    else {
      if ((int)(uint)*(ushort *)(param_3 + 0x12) <= param_2) goto LAB_0c80d594;
      iVar3 = *(int *)(param_3 + param_2 * 4 + 100);
    }
    if (iVar3 != 0) {
      if (cRam2011423c == '\0') {
        func_0x0c5960a0(0x20114230);
        func_0x0c597088(0x20114230,0xff);
        func_0x0c596de0(0x20114230,0x1f1f1f);
        func_0x0c597358(0x20114230,0x20);
        func_0x0c5968a0(0x20114230,0);
        func_0x0c5977d8(0x20114230,0);
        func_0x0c595e90(0x20114230,0);
        func_0x0c596448(0x20114230,0);
        func_0x0c5970a0(0x20114230,0);
        func_0x0c596990(0x20114230,0);
        func_0x0c597218(0x20114230,0);
        func_0x0c5970a0(0x20114230,0x10);
        func_0x0c596990(0x20114230,0x10);
        cRam2011423c = '\x01';
      }
      func_0x0c596930(iVar1,0x20114230,0);
      FUN_0c90cda8(iVar1);
      uVar2 = func_0x0c595bb0(iVar1);
      *(undefined4 *)(iVar1 + 0x44) = uVar2;
      func_0x0c596248(uVar2,0x48,0x50);
      func_0x0c596f60(*(undefined4 *)(iVar1 + 0x44),0);
      func_0x0c597288(*(undefined4 *)(iVar1 + 0x44),0);
      func_0x0c597290(*(undefined4 *)(iVar1 + 0x44),7,0);
      uVar2 = func_0x0c5965a8(iVar1);
      *(undefined4 *)(iVar1 + 0x40) = uVar2;
      if (*(int *)(param_3 + 0xc) == 0) {
        func_0x0c5963e8(uVar2,0x2ccabec4);
      }
      else {
        func_0x0c5963e8(uVar2,0x2ccabeec);
      }
      func_0x0c597290(*(undefined4 *)(iVar1 + 0x40),7,0xc,0);
      *(int *)(*(int *)(iVar1 + 0x44) + 0x18) = param_2;
      func_0x0c595e50(*(undefined4 *)(iVar1 + 0x44),0xc80ce7d,7,0);
      FUN_0c80d0ac(param_3,iVar1,iVar3 + 8);
      if (*(short *)(iVar3 + 0x30) != 0) {
        FUN_0c80d12c(param_3,iVar1,iVar3 + 8);
      }
      if (*(char *)(iVar3 + 0x14) != '\x0f') {
        FUN_0c80d234(param_3,iVar1,iVar3);
      }
      uVar2 = func_0x0c595bb0(iVar1);
      *(undefined4 *)(iVar1 + 0x38) = uVar2;
      func_0x0c596248(uVar2,1,0x50);
      uStack_24 = CONCAT13(uStack_24._3_1_,0x440000);
      uStack_24 = CONCAT22(uStack_24._2_2_,0x4444);
      func_0x0c5964d0(*(undefined4 *)(iVar1 + 0x38),uStack_24,0);
      func_0x0c596f60(*(undefined4 *)(iVar1 + 0x38),0xff,0);
      func_0x0c597288(*(undefined4 *)(iVar1 + 0x38),0);
      func_0x0c597238(*(undefined4 *)(iVar1 + 0x38),0);
      uVar2 = *(undefined4 *)(iVar1 + 0x38);
      func_0x0c5975c0(uVar2,0);
      func_0x0c595bc8(uVar2,0);
      func_0x0c596568(uVar2,0);
      func_0x0c595d88(uVar2,0);
      func_0x0c5964b8(*(undefined4 *)(iVar1 + 0x38),0x10);
      func_0x0c597290(*(undefined4 *)(iVar1 + 0x38),1,0x48,0);
      FUN_0c80d2ac(iVar1);
      func_0x0c596cf0(iVar1,2);
      func_0x0c5964b8(iVar1,0x10);
      if (*(short *)(iVar3 + 0x30) != 0) {
        func_0x0c595e50(iVar1,0xc80cf39,7,param_2);
        return iVar1;
      }
      func_0x0c595e50(iVar1,0xc80cea9,7,param_2);
      return iVar1;
    }
  }
LAB_0c80d594:
  FUN_0ca4ef40(3,0,0x2ccabea4,0x2ccab48c,0x2cdeae00,param_2);
  return iVar1;
}



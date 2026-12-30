// FUN_0c338870 @ 0xc338870  (thumb)

void FUN_0c338870(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  if (*(byte *)(param_3 + 6) - 1 < 0x1e) {
    iVar1 = FUN_0c338844(param_3);
    if (iVar1 == 0) {
      iVar1 = FUN_0c071170(0x44);
      func_0x0c4349c0(iVar1,0,0x44);
      func_0x0c4349f0(iVar1 + 0x10,param_3,6);
      *(undefined2 *)(iVar1 + 0x16) = 0x200;
      *(undefined2 *)(iVar1 + 2) = 3;
      *(undefined **)(iVar1 + 0xc) = &UNK_0c3b28c5;
      *(undefined1 *)(iVar1 + 8) = 0;
      *(undefined4 *)(iVar1 + 0x34) = 0x10640;
      *(undefined1 *)(iVar1 + 0x21) = 0;
      *(undefined2 *)(iVar1 + 0x38) = 0;
      FUN_0c31a0fc(iVar1);
      iVar1 = FUN_0c3320b4(param_3);
      *(byte *)(iVar1 + 0x15) = *(byte *)(iVar1 + 0x15) | 1;
    }
    uVar4 = *(byte *)(iVar1 + 0x15) & 1 ^ 1 | (*(byte *)(param_3 + 6) & 0x7f) << 1;
    *(char *)(param_3 + 6) = (char)uVar4;
    iVar2 = FUN_0c333ea8(iVar1,uVar4);
    if (iVar2 == 0) {
      iVar2 = FUN_0c332062(iVar1,*(undefined4 *)(param_3 + 0xc),
                           (uint)CONCAT12(*(undefined1 *)(param_3 + 7),*(undefined2 *)(param_3 + 10)
                                         ),uVar4 << 0x10 | (uint)*(byte *)(param_3 + 8) << 8);
      *(ushort *)(iVar2 + 10) = *(ushort *)(iVar2 + 10) | 1;
      FUN_0c331798(iVar1,iVar2,1,0);
      if (*(char *)(iVar1 + 0x14) == '\x03') {
        if (*(char *)(iVar2 + 0xf) == '\0') {
          FUN_0c331c10(iVar1,iVar2,0x82,0xf);
          FUN_0c333d54(iVar1,0x80ef,*(undefined1 *)(iVar2 + 0xe));
          *(undefined1 *)(iVar2 + 0xf) = 2;
        }
      }
      else if (*(char *)(iVar1 + 0x14) == '\x02') {
        FUN_0c333e0e(iVar1,0x3f,0);
        *(byte *)(iVar1 + 0x15) = *(byte *)(iVar1 + 0x15) | 2;
        *(undefined1 *)(iVar1 + 0x14) = 1;
      }
      goto LAB_0c338950;
    }
    uVar3 = *(undefined2 *)(iVar1 + 0x10);
    uVar5 = 0xd;
  }
  else {
    uVar5 = 0xe;
    uVar4 = (*(byte *)(param_3 + 6) & 0x7f) << 1;
    uVar3 = 0;
  }
  FUN_0c3318d8(*(undefined4 *)(param_3 + 0xc),param_3,uVar4,uVar3,uVar5);
LAB_0c338950:
  FUN_0c070790(param_3);
  return;
}



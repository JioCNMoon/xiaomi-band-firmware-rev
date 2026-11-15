//  @ 0xc3240bc  (thumb)

void FUN_0c3240bc(undefined4 param_1,undefined1 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 extraout_r1;
  int iVar4;
  
  iVar1 = FUN_0c324094(*(undefined2 *)(param_3 + 0x16));
  if (iVar1 == 0) {
    uVar2 = func_0x0c46a728(uRam200d52e4);
    if (uVar2 < 0x14) {
      iVar1 = func_0x0c30e73e(0x18);
      *(undefined1 *)(iVar1 + 0x16) = param_2;
      iVar4 = *(int *)(param_3 + 0x18);
      if (iVar4 == 0) {
        iVar4 = 0x2c6f800c;
      }
      func_0x0c4349f0(iVar1,iVar4,0x10);
      *(undefined2 *)(iVar1 + 0x14) = *(undefined2 *)(param_3 + 0x16);
      func_0x0c30e788(0x200d52e4,iVar1);
      puVar3 = (undefined1 *)func_0x0c071170(0xc);
      *(undefined **)(puVar3 + 8) = &UNK_0c3a6991;
      *puVar3 = (char)(*(ushort *)(param_3 + 0x16) >> 1);
      *(undefined2 *)(puVar3 + 4) = 0x3de;
      puVar3[2] = 0;
      puVar3[1] = 0;
      func_0x0c30ef08(uRam200d5144,&UNK_0c3b3f1d,&UNK_0c38e351,puVar3,1);
    }
  }
  else {
    *(undefined1 *)(iVar1 + 0x16) = extraout_r1;
  }
  func_0x0c070790(param_3);
  return;
}



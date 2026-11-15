//  @ 0xc322114  (thumb)

void FUN_0c322114(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  
  for (iVar2 = iRam200d5158; iVar2 != 0; iVar2 = *(int *)(iVar2 + -8)) {
    if (*(short *)(iVar2 + 6) == 0x1101) {
      if (*(ushort *)(param_1 + 0x14) == (*(ushort *)(*(int *)(iVar2 + 0x10) + 0x10) & 0x3f)) {
        FUN_0c322098(iVar2);
      }
    }
  }
  func_0x0c31a5d8(*(undefined4 *)(param_1 + 0x10));
  puVar1 = (undefined1 *)func_0x0c071170(0xc);
  func_0x0c4349c0(puVar1,0,0xc);
  *puVar1 = (char)(*(ushort *)(param_1 + 0x14) >> 1);
  func_0x0c30ef08(uRam200d5144,&UNK_0c3b4109,&UNK_0c38e351,puVar1,1);
  func_0x0c46a6f2(0x200d52e4,param_1);
  func_0x0c070790(param_1 + -8);
  return;
}



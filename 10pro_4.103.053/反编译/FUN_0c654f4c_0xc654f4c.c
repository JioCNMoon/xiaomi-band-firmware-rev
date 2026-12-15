// FUN_0c654f4c @ 0xc654f4c  (thumb)

void FUN_0c654f4c(int param_1)

{
  if (iRam20106c3c != 0) {
    if (*(int *)(iRam20106c3c + 4) != 0) {
      (**(code **)(*(int *)(iRam20106c3c + 4) + 0x20))();
      func_0x0c595e50(*(undefined4 *)(param_1 + 0x38),&UNK_0c654f85,0x27,
                      *(undefined4 *)(iRam20106c3c + 4));
    }
    func_0x0c596b38(iRam20106c3c);
    iRam20106c3c = 0;
  }
  return;
}



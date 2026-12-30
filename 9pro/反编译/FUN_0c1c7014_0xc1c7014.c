// FUN_0c1c7014 @ 0xc1c7014  (thumb)

void FUN_0c1c7014(int *param_1,int param_2,int param_3,code *param_4)

{
  if (2 < *(byte *)((int)param_1 + 3)) {
    if (((iRam200bf558 != *param_1) || (iRam200bf560 != param_2)) || (iRam200a1cd0 != param_3)) {
      iRam200a1cd0 = param_3;
      iRam200bf558 = *param_1;
      iRam200bf560 = param_2;
      _uRam200bf55c = (*param_4)();
    }
    *(undefined1 *)param_1 = (undefined1)uRam200bf55c;
    *(undefined1 *)((int)param_1 + 1) = uRam200bf55c._1_1_;
    *(undefined1 *)((int)param_1 + 2) = uRam200bf55e;
  }
  return;
}



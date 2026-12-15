// FUN_0cadcd60 @ 0xcadcd60  (thumb)

undefined4 FUN_0cadcd60(int param_1,uint param_2,int *param_3)

{
  ushort uVar1;
  
  if (param_1 == 0) {
    FUN_0c561638(4,0x2ce19eca,0x2ce1a06c,(int)cRam2ce47c6c,0x2ce19eca);
  }
  else {
    if (*param_3 == 0) {
      FUN_0c561638(4,0x2ce19eca,0x2ce1a08f,(int)cRam2ce47c6c,0x2ce19eca,0,param_1);
    }
    else if ((uint)(param_1 - *param_3) < 0x10c8e1) {
      *param_3 = param_1;
      if (*(char *)((int)param_3 + 6) != '\0') {
        uVar1 = (short)param_3[1] + 1;
        *(ushort *)(param_3 + 1) = uVar1;
        if (uVar1 < param_2) {
          return 0;
        }
        *(undefined1 *)((int)param_3 + 6) = 0;
        *(undefined2 *)(param_3 + 1) = 0;
      }
      return 1;
    }
    *(undefined2 *)(param_3 + 1) = 0;
    *param_3 = param_1;
    *(undefined1 *)((int)param_3 + 6) = 1;
  }
  return 0;
}



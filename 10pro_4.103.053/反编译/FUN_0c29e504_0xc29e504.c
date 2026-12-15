// FUN_0c29e504 @ 0xc29e504  (thumb)

undefined4 FUN_0c29e504(int *param_1,uint param_2)

{
  if (param_2 <= (uint)param_1[1]) {
    param_1[1] = param_2;
    *(undefined1 *)(*param_1 + param_2) = 0;
    return 0;
  }
  return 0x2b;
}



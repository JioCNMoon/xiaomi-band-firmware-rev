// FUN_0c9787f8 @ 0xc9787f8  (thumb)

undefined4 FUN_0c9787f8(int param_1,int param_2)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    if (*(code **)(param_1 + 0xf60) != (code *)0x0) {
      (**(code **)(param_1 + 0xf60))(param_2);
      return 0;
    }
    return 0;
  }
  return 0x1000001;
}



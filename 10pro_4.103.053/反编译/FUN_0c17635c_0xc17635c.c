// FUN_0c17635c @ 0xc17635c  (thumb)

int FUN_0c17635c(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  if (param_3 < param_2) {
    if (param_1 <= param_3) {
      return param_5;
    }
    if (param_1 < param_2) {
LAB_0c176388:
      return ((param_5 - param_4) * (param_1 - param_2)) / (param_3 - param_2) + param_4;
    }
  }
  else {
    if (param_3 <= param_1) {
      return param_5;
    }
    if (param_2 < param_1) goto LAB_0c176388;
  }
  return param_4;
}



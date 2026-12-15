// FUN_0c8b91fc @ 0xc8b91fc  (thumb)

bool FUN_0c8b91fc(int param_1,int param_2)

{
  char cVar1;
  float fVar2;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccc8ed4,0x2cc66bd0,0x2cdfc86c);
  }
  else if (*(char *)(param_1 + 10) == *(char *)(param_2 + 10)) {
    cVar1 = *(char *)(param_1 + 8);
    if (cVar1 == *(char *)(param_2 + 8)) {
      if (cVar1 == '\0') {
        fVar2 = *(float *)(param_1 + 4) - *(float *)(param_2 + 4);
        if (fVar2 == 1.1920929e-07 || fVar2 < 1.1920929e-07 != NAN(fVar2)) {
          if ((int)((uint)(fVar2 < -1.1920929e-07) << 0x1f) < 0) {
            return false;
          }
          return true;
        }
      }
      else if (cVar1 == '\x01') {
        return *(int *)(param_2 + 4) == *(int *)(param_1 + 4);
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2ccc8ef8,0x2cc66bd0,0x2cdfc86c);
    }
  }
  return false;
}



// FUN_0c453050 @ 0xc453050  (thumb)

void FUN_0c453050(undefined4 param_1,undefined2 param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  undefined4 *unaff_r7;
  
  cVar1 = *param_4;
  *unaff_r7 = param_1;
  *(undefined2 *)(unaff_r7 + 2) = param_2;
  unaff_r7[4] = 0x70100;
  if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      cVar1 = '\x04';
    }
    else {
      cVar1 = '\x02';
    }
  }
  *(char *)(unaff_r7 + 4) = cVar1;
  FUN_0c9e5204();
  return;
}



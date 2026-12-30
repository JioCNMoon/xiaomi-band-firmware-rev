// FUN_0c10f248 @ 0xc10f248  (thumb)

void FUN_0c10f248(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  char cStack_120;
  undefined1 uStack_11f;
  char cStack_11e;
  undefined1 uStack_11d;
  undefined2 uStack_11c;
  undefined1 auStack_11a [262];
  
  if (cRam200bc563 == '\0') {
    cStack_120 = '\0';
  }
  else {
    cStack_120 = '\x03';
  }
  if (cRam200bc285 == '\x03') {
    if (cStack_120 == '\0') {
      param_3[1] = 1;
    }
    uRam200bc277 = 1;
    uVar1 = 6;
    uStack_11f = *param_3;
  }
  else {
    uStack_11f = *param_3;
    if (cRam200bc285 == '\x02') {
      uStack_11d = (undefined1)param_2;
      cStack_11e = cRam200bc284;
      func_0x0c4349f0(&uStack_11c,param_1,param_2);
      uVar1 = 0x14;
    }
    else if (cRam200bc285 == '\x01') {
      uVar1 = 0x15;
    }
    else {
      uStack_11c = (undefined2)param_2;
      cStack_120 = '\0';
      cStack_11e = cRam200bc563;
      func_0x0c4349f0(auStack_11a,param_1,param_2);
      uVar1 = 0xc;
    }
  }
  FUN_0c10effc(uVar1,&cStack_120,uRam200bc27e);
  return;
}



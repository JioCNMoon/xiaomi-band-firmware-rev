// FUN_0cabff90 @ 0xcabff90  (thumb)

undefined4 FUN_0cabff90(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (param_2 == 0) {
    iVar5 = FUN_0caaf2b4(0x2cd0ee5c);
    if (iVar5 != 0) {
      FUN_0c1e805c(0x2cd0eec4,0x2ce4747c);
    }
  }
  else {
    if (*(char *)(param_2 + 0xe) == '\0') {
      uVar3 = FUN_0caaf2b4(0x2cd0ee5c);
      if (3 < uVar3) {
        FUN_0c1e805c(0x2cd0ef54,0x2ce4747c);
      }
      uVar4 = uRam2013b608;
      *(short *)(param_2 + 8) = (short)param_1;
      *(undefined4 *)(param_2 + 0x20) = uVar4;
      *(undefined4 *)(param_2 + 4) = 0;
      *(undefined1 *)(param_2 + 0xe) = 2;
      *(undefined4 *)(param_2 + 0x1c) = 0;
      *(undefined2 *)(param_2 + 0x13) = 0;
      uVar2 = FUN_0cabf558(param_1);
      *(undefined2 *)(param_2 + 0xc) = uVar2;
      FUN_0cac0394(param_2);
      FUN_0cac1eec(*(undefined4 *)(param_2 + 0x2c),*(undefined1 *)(param_2 + 0xe),0,param_2,0,0);
      uVar3 = FUN_0caaf2b4(0x2cd0ee5c);
    }
    else {
      if (*(char *)(param_2 + 0x14) != '\0') {
        uVar3 = FUN_0caaf2b4(0x2cd0ee5c);
        if (3 < uVar3) {
          FUN_0c1e805c(0x2cd0eeec,0x2ce4747c);
        }
        if (*(char *)(param_2 + 0xe) != '\x04') {
          iVar5 = FUN_0caaf2b4(0x2cd0ee5c);
          if (iVar5 != 0) {
            FUN_0c1e805c(0x2cd0ef10,0x2ce47460,*(undefined1 *)(param_2 + 10),4,
                         *(undefined1 *)(param_2 + 0xe));
          }
          FUN_0cac03fc(param_2,8);
          return 1;
        }
        uVar4 = FUN_0cac1eec(*(undefined4 *)(param_2 + 0x2c),4,2,param_2,param_3,param_4);
        return uVar4;
      }
      uVar3 = FUN_0caaf2b4(0x2cd0ee5c);
    }
    if (3 < uVar3) {
      FUN_0c1e805c(0x2cd0ef80,0x2ce4747c);
    }
    cVar1 = *(char *)(param_2 + 0xe);
    if ((cVar1 == '\x02') || (cVar1 == '\x05')) {
      uVar4 = FUN_0cac1eec(*(undefined4 *)(param_2 + 0x2c),cVar1,3,param_2,param_3,param_4);
      return uVar4;
    }
    iVar5 = FUN_0caaf2b4(0x2cd0ee5c);
    if (iVar5 != 0) {
      FUN_0c1e805c(0x2cd0efa4,0x2ce47444,*(undefined1 *)(param_2 + 10),2,5,
                   *(undefined1 *)(param_2 + 0xe));
    }
    FUN_0cac084c(param_2,8);
  }
  return 1;
}



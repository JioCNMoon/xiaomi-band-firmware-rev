// FUN_0c57ea0c @ 0xc57ea0c  (thumb)

void FUN_0c57ea0c(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(param_1 + 0x4e0);
  FUN_0ca4ef40(3,0,0x2cc34930,0x2cc30ae0,0x2cbcaff0,uVar3);
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_0ca4ef40(3,0,0x2cc34958,0x2cc30ae0,0x2cbcaff0,uVar3);
    uVar2 = *(uint *)(param_1 + 0x4e0);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x32a);
    if (cVar1 == '\a') {
      uVar2 = *(uint *)(param_1 + 0x4e0);
      if ((int)(uVar2 << 0x1f) < 0) {
        FUN_0c57e75c(param_1,param_1 + 800);
        uVar2 = *(uint *)(param_1 + 0x4e0);
      }
      if ((uVar2 & 6) != 0) {
        *(uint *)(param_1 + 0x4e0) = uVar2 & 0xfffffff8;
        FUN_0c57e70c(param_1,param_1 + 1000);
        uVar2 = *(uint *)(param_1 + 0x4e0);
      }
    }
    else if (cVar1 == '\x02') {
      uVar2 = *(uint *)(param_1 + 0x4e0);
      if ((int)(uVar2 << 0x1f) < 0) {
        FUN_0c57e7fc(param_1,param_1 + 800);
        uVar2 = *(uint *)(param_1 + 0x4e0);
      }
      if ((uVar2 & 6) != 0) {
        FUN_0c57e420(param_1);
        uVar2 = *(uint *)(param_1 + 0x4e0);
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc34974,0x2cc30ae0,0x2cbcaff0,cVar1);
      uVar2 = *(uint *)(param_1 + 0x4e0);
    }
  }
  FUN_0ca4ef40(6,0,0x2cc34698,0x2cc30ae0,0x2cbcaff0,uVar2);
  if (*(int *)(param_1 + 0x4e4) != 0) {
    FUN_0c5613e4();
    FUN_0c54f3e8(param_1,*(undefined4 *)(param_1 + 0x4e4));
    *(undefined4 *)(param_1 + 0x4e4) = 0;
  }
  *(uint *)(param_1 + 0x4e0) = *(uint *)(param_1 + 0x4e0) & 0xfffffff8;
  return;
}



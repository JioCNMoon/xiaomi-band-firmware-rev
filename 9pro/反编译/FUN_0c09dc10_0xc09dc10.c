// FUN_0c09dc10 @ 0xc09dc10  (thumb)

void FUN_0c09dc10(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_4018 [16388];
  
  while( true ) {
    iVar1 = FUN_0c09c0dc(param_1,auStack_4018,0x4000);
    if (iVar1 < 0) {
      if (param_1 != 0) {
        if ((*(int *)(param_1 + 0x10) != 0x1c4f) && (*(int *)(param_1 + 0x10) != 0x79b1))
        goto LAB_0c09dc58;
        if (*(int *)(param_1 + 100) == -4) {
          param_1 = 0x2c67df9c;
        }
        else {
          param_1 = *(int *)(param_1 + 0x68);
          if (param_1 == 0) {
            param_1 = 0x2c62996e;
          }
        }
      }
      goto LAB_0c09dc54;
    }
    if (iVar1 == 0) break;
    iVar2 = num_redirects(auStack_4018,1,iVar1,param_2);
    if (iVar2 != iVar1) {
      param_1 = 0x2c6264a5;
LAB_0c09dc54:
      do {
        FUN_0c09dbe4(param_1);
LAB_0c09dc58:
        param_1 = 0;
      } while( true );
    }
  }
  iVar1 = FUN_0c06a1e0(param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_0c09cdcc(param_1);
    if (iVar1 == 0) {
      return;
    }
    param_1 = 0x2c6264c1;
  }
  else {
    param_1 = 0x2c6264b3;
  }
  goto LAB_0c09dc54;
}



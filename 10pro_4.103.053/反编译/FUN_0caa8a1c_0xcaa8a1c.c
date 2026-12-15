// FUN_0caa8a1c @ 0xcaa8a1c  (thumb)

undefined4 FUN_0caa8a1c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  undefined1 auStack_28 [16];
  
  uVar4 = param_2[2];
  if (uVar4 == 0) {
LAB_0caa8a2a:
    uVar1 = 1;
    *(undefined4 *)(param_1 + 4) = param_2[1];
    *(undefined4 *)(param_1 + 0xc) = param_2[3];
  }
  else {
    pcVar5 = (code *)*param_2;
    if (pcVar5 == (code *)0xcaa7ded) {
      iVar2 = FUN_0caa7dec(param_2,0,uVar4);
joined_r0x0caa8a98:
      if (iVar2 != 0) {
        param_2[2] = param_2[2] - uVar4;
        goto LAB_0caa8a2a;
      }
      iVar2 = param_2[3];
      if (iVar2 == 0) {
        iVar2 = 0x2cd0589c;
      }
      param_2[3] = iVar2;
    }
    else {
      if (uVar4 < 0x11) {
LAB_0caa8a90:
        iVar2 = (*pcVar5)(param_2,auStack_28,uVar4);
        goto joined_r0x0caa8a98;
      }
      while( true ) {
        iVar2 = (*pcVar5)(param_2,auStack_28,0x10);
        uVar4 = uVar4 - 0x10;
        if (iVar2 == 0) break;
        uVar3 = param_2[2] - 0x10;
        param_2[2] = uVar3;
        if (uVar4 < 0x11) {
          if (uVar4 <= uVar3) {
            pcVar5 = (code *)*param_2;
            goto LAB_0caa8a90;
          }
          iVar2 = param_2[3];
          if (iVar2 == 0) {
            iVar2 = 0x2cd0588c;
          }
          param_2[3] = iVar2;
          goto LAB_0caa8a78;
        }
        if (uVar3 < 0x10) {
          iVar2 = param_2[3];
          if (iVar2 == 0) {
            iVar2 = 0x2cd0588c;
          }
          goto LAB_0caa8a76;
        }
        pcVar5 = (code *)*param_2;
      }
      iVar2 = param_2[3];
      if (iVar2 == 0) {
        iVar2 = 0x2cd0589c;
      }
LAB_0caa8a76:
      param_2[3] = iVar2;
    }
LAB_0caa8a78:
    uVar1 = 0;
  }
  return uVar1;
}



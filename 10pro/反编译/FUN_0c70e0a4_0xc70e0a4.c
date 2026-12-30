// FUN_0c70e0a4 @ 0xc70e0a4  (thumb)

undefined4 FUN_0c70e0a4(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  undefined1 auStack_28 [16];
  
  uVar4 = param_2[2];
  if (uVar4 == 0) {
LAB_0c70e0b2:
    uVar1 = 1;
    *(undefined4 *)(param_1 + 4) = param_2[1];
    *(undefined4 *)(param_1 + 0xc) = param_2[3];
  }
  else {
    pcVar5 = (code *)*param_2;
    if (pcVar5 == (code *)&UNK_0c7cd48d) {
      iVar2 = FUN_0c70d48c(param_2,0,uVar4);
joined_r0x0c70e120:
      if (iVar2 != 0) {
        param_2[2] = param_2[2] - uVar4;
        goto LAB_0c70e0b2;
      }
      iVar2 = param_2[3];
      if (iVar2 == 0) {
        iVar2 = 0x2cc205e4;
      }
      param_2[3] = iVar2;
    }
    else {
      if (uVar4 < 0x11) {
FUN_0c70e118:
        iVar2 = (*pcVar5)(param_2,auStack_28,uVar4);
        goto joined_r0x0c70e120;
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
            goto FUN_0c70e118;
          }
          iVar2 = param_2[3];
          if (iVar2 == 0) {
            iVar2 = 0x2cc205d4;
          }
          param_2[3] = iVar2;
          goto LAB_0c70e100;
        }
        if (uVar3 < 0x10) {
          iVar2 = param_2[3];
          if (iVar2 == 0) {
            iVar2 = 0x2cc205d4;
          }
          goto LAB_0c70e0fe;
        }
        pcVar5 = (code *)*param_2;
      }
      iVar2 = param_2[3];
      if (iVar2 == 0) {
        iVar2 = 0x2cc205e4;
      }
LAB_0c70e0fe:
      param_2[3] = iVar2;
    }
LAB_0c70e100:
    uVar1 = 0;
  }
  return uVar1;
}



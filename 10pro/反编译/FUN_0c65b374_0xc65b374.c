// FUN_0c65b374 @ 0xc65b374  (thumb)

void FUN_0c65b374(int param_1,undefined1 *param_2,undefined1 *param_3,undefined2 *param_4)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  int iStack_3c;
  undefined4 uStack_38;
  undefined1 uStack_34;
  char acStack_32 [14];
  
  uStack_38 = 0x807000;
  uVar5 = (uint)(byte)param_3[0x1e];
  uVar4 = (uint)(cRam200e0920 == -0x1c);
  iStack_3c = 0;
  uStack_34 = 0;
  if (uVar4 < uVar5) {
    puVar3 = param_3 + uVar4 * 2;
    do {
      while( true ) {
        if (puVar3[0xb] != '\0') break;
LAB_0c65b3c0:
        uVar4 = uVar4 + 1;
        puVar3 = puVar3 + 2;
        if (uVar5 <= (uVar4 & 0xffff)) goto LAB_0c65b432;
      }
      uStack_38 = CONCAT31(uStack_38._1_3_,puVar3[10]);
      uStack_38 = CONCAT13(puVar3[10],(undefined3)uStack_38);
      iVar1 = (**(code **)(param_1 + 8))(&uStack_38,5,acStack_32 + 2,7,&iStack_3c,120000);
      if ((iVar1 != 1) && (iStack_3c < 2)) {
        FUN_0c130d20(3,0x2cc17b58,0x2cd4fe1c,iVar1);
        uVar5 = (uint)(byte)param_3[0x1e];
        goto LAB_0c65b3c0;
      }
      if ((acStack_32[iStack_3c] == -0x70) && (acStack_32[iStack_3c + 1] == '\0')) {
        puVar3[0xb] = 0;
        uVar5 = (uint)(byte)param_3[0x1e];
        goto LAB_0c65b3c0;
      }
      FUN_0c130d20(3,0x2cc17b80,puVar3[10]);
      uVar4 = uVar4 + 1;
      uVar5 = (uint)(byte)param_3[0x1e];
      puVar3 = puVar3 + 2;
    } while ((uVar4 & 0xffff) < uVar5);
  }
LAB_0c65b432:
  if (cRam200e0920 == -0x1c) {
    uVar2 = 2;
  }
  else {
    uVar2 = 9;
  }
  *param_4 = 0;
  *param_2 = uVar2;
  *param_3 = uVar2;
  return;
}



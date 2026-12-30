// FUN_0c6675d8 @ 0xc6675d8  (thumb)

void FUN_0c6675d8(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  short sStack_30;
  char cStack_2e;
  int iStack_2c;
  int iStack_28;
  short sStack_24;
  char cStack_22;
  
  iStack_38 = 0;
  iStack_34 = 0;
  sStack_30 = 0;
  cStack_2e = '\0';
  uStack_40 = uRam2cb342a0;
  uStack_3c = uRam2cb342a4;
  if (param_3 != 0) {
    if (*(char *)(param_3 + 6) == '\x14') {
      if ((cRam20127fe8 == '\x01') &&
         (puVar2 = (undefined2 *)FUN_0c660614(0x110), puVar2 != (undefined2 *)0x0)) {
        *puVar2 = 0x512;
        *(undefined1 *)(puVar2 + 4) = *(undefined1 *)(param_3 + 3);
        (*pcRam2012844c)(4,param_3 + 8,(int)puVar2 + 9,0xb);
        FUN_0c66b65c(puVar2);
        return;
      }
      if (*(char *)(param_3 + 3) != '\0') {
        iStack_2c = CONCAT22(iStack_2c._2_2_,3);
        FUN_0c6698b4(0x19,&iStack_2c,0x800);
        return;
      }
      FUN_0c668938(0x20128388,&iStack_38);
      (*pcRam2012844c)(4,param_3 + 8,&iStack_2c,0xb);
      if ((((iStack_2c == iStack_38) && (iStack_28 == iStack_34)) && (sStack_24 == sStack_30)) &&
         (cStack_22 == cStack_2e)) {
        puVar2 = (undefined2 *)FUN_0c660614(0x110);
        if (puVar2 == (undefined2 *)0x0) {
          return;
        }
        *(undefined1 *)(puVar2 + 4) = 0;
        *puVar2 = 0x513;
        FUN_0c66b65c();
        return;
      }
      *(undefined2 *)(param_3 + 5) = 0x14a0;
      *(undefined4 *)(param_3 + 1) = 0x1240220;
      (*pcRam20128450)(4,param_3 + 8,&iStack_38,0xb);
      FUN_0c669944(0x27,param_3 + 1,&UNK_0c725a09);
      return;
    }
    if ((7 < param_2) && (*(char *)(param_3 + 3) == '\0')) {
      iVar1 = FUN_0c130b48(&uStack_40,param_3 + 8);
      if (iVar1 != 0) {
        bRam201282f0 = (char)uRam201282fc + '\x01';
        uRam201282ee = 0xf2;
        FUN_0c667250();
        return;
      }
      if (bRam201282f0 <= uRam201282fc) {
        FUN_0c66b680(0x20128048,0x516,0x32);
        return;
      }
    }
  }
  uRam201282ee = 0xf2;
  FUN_0c667250();
  return;
}



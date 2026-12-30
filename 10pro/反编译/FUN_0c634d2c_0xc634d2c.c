// FUN_0c634d2c @ 0xc634d2c  (thumb)

void FUN_0c634d2c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int *unaff_r7;
  
  do {
    if (param_1 == -1) {
      puVar3 = (undefined4 *)report_screen_on_count_power_event(5);
      uVar1 = uRam2cb47d44;
      *puVar3 = uRam2cb47d40;
      *(char *)(puVar3 + 1) = (char)uVar1;
      FUN_0c224384(unaff_r7 + 0xa2,puVar3);
LAB_0c634c6a:
      FUN_0c21ccbc(unaff_r7 + 0xca);
      return;
    }
    *(undefined1 *)(*unaff_r7 + param_1) = 0;
    pcVar4 = (char *)*unaff_r7;
    if (*pcVar4 == '!') {
      FUN_0c180398(pcVar4 + 1);
    }
    else {
      if (pcVar4[param_1 + -1] == '\n') {
        pcVar4[param_1 + -1] = '\0';
        pcVar4 = (char *)*unaff_r7;
      }
      iVar2 = func_0x0c4c9518(pcVar4);
      if ((iVar2 == 0) || ((*pcVar4 == 'q' && (pcVar4[1] == '\0')))) {
        FUN_0c224384(unaff_r7 + 0xa2,pcVar4);
        goto LAB_0c634c6a;
      }
      FUN_0c224384(unaff_r7 + 0xa2,pcVar4);
      *unaff_r7 = 0;
    }
    FUN_0c12a810();
    FUN_0c12bc8c(1);
    FUN_0c12b678();
    FUN_0c12bc8c(0);
    param_1 = FUN_0c12b3a4();
  } while( true );
}



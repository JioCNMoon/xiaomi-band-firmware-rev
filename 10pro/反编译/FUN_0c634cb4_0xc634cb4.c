// FUN_0c634cb4 @ 0xc634cb4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c634cb4(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_r4;
  char *pcVar5;
  int *unaff_r7;
  
  FUN_0c12bd08();
  unaff_r7[2] = 1;
  unaff_r7[3] = 0x2000;
  unaff_r7[4] = unaff_r4;
  iVar2 = FUN_0c21ce98(unaff_r7 + 0xcb,0);
  if (iVar2 == 0) {
    iVar2 = FUN_0c21cbdc(unaff_r7 + 0xca,unaff_r7 + 2,&UNK_0c6f3ee1,unaff_r7 + 6);
    if (iVar2 == 0) {
      FUN_0c129a54(unaff_r7[0xca],0x2cc0a320);
      cHdI(unaff_r7 + 0xcb);
      FUN_0c21ceb4(unaff_r7 + 0xcb);
      while( true ) {
        FUN_0c12a810(0x2cc0a330);
        FUN_0c12bc8c(1);
        FUN_0c12b678();
        FUN_0c12bc8c(0);
        iVar3 = FUN_0c12b3a4();
        if (iVar3 == -1) break;
        *(undefined1 *)(*unaff_r7 + iVar3) = 0;
        pcVar5 = (char *)*unaff_r7;
        if (*pcVar5 == '!') {
          FUN_0c180398(pcVar5 + 1);
        }
        else {
          if (pcVar5[iVar3 + -1] == '\n') {
            pcVar5[iVar3 + -1] = '\0';
            pcVar5 = (char *)*unaff_r7;
          }
          iVar3 = func_0x0c4c9518(pcVar5,0x2cb47d40);
          if ((iVar3 == 0) || ((*pcVar5 == 'q' && (pcVar5[1] == '\0')))) {
            FUN_0c224384(unaff_r7 + 0xa2,pcVar5);
            goto LAB_0c634d80;
          }
          FUN_0c224384(unaff_r7 + 0xa2,pcVar5);
          *unaff_r7 = 0;
        }
      }
      puVar4 = (undefined4 *)report_screen_on_count_power_event(5);
      uVar1 = uRam2cb47d44;
      *puVar4 = uRam2cb47d40;
      *(char *)(puVar4 + 1) = (char)uVar1;
      FUN_0c224384(unaff_r7 + 0xa2,puVar4);
LAB_0c634d80:
      FUN_0c21ccbc(unaff_r7 + 0xca);
    }
    else {
      FUN_0c12a810(0x2cc0a2fc,iVar2);
    }
  }
  else {
    FUN_0c12a810(_FUN_0c634df0,0x2cd48640,iVar2);
  }
  return iVar2;
}



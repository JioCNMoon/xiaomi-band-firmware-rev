// FUN_0c2fda08 @ 0xc2fda08  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2fda08(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int unaff_r6;
  int iVar5;
  
  iVar5 = *(int *)(param_1 * 8 + 0x2010463c);
  if (iVar5 == 0) {
    FUN_0c124180(0x2cb55dec,0x56,0);
  }
  else {
    iVar2 = FUN_0c3042a4(7);
    if (iVar2 != 0) {
      FUN_0c130d20(7,0x2cb55e38,0x2ccffcac,*(undefined4 *)(iVar5 + 4),param_2);
    }
    unaff_r6 = param_2;
    if (param_2 != 0) {
      puVar3 = (undefined4 *)0x2010463c;
      *(undefined1 *)(param_1 * 8 + 0x20104640) = 2;
      cVar1 = *(char *)(iVar5 + 9);
      do {
        pcVar4 = (char *)*puVar3;
        if (pcVar4 != (char *)0x0) {
          if (*(code **)(pcVar4 + 0x30) == (code *)0x0) {
            iVar2 = 1;
          }
          else {
            iVar2 = (**(code **)(pcVar4 + 0x30))();
          }
          if ((((pcVar4[9] == cVar1) && (*pcVar4 != '\0')) && (*(char *)(puVar3 + 1) != '\x02')) &&
             (iVar2 != 0)) {
            return;
          }
        }
        puVar3 = puVar3 + 2;
        if (puVar3 == (undefined4 *)0x201046dc) {
          iVar2 = FUN_0c3042a4(7);
          if (iVar2 != 0) {
            FUN_0c130d20(7,0x2cb55e68,0x2ccffcac);
          }
          FUN_0c2f5298(*(undefined1 *)(iVar5 + 9),1);
          return;
        }
      } while( true );
    }
  }
  FUN_0c124180(0x2cb55dec,0x5f,unaff_r6);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



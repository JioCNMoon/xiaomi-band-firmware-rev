// FUN_0c5ebfd0 @ 0xc5ebfd0  (thumb)

void FUN_0c5ebfd0(void)

{
  char *pcVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(pcRam2012456c + 4);
  FUN_0c130d20(6,0x2cbfa4f8,0x2cbfa23c,0x2cd43b74,uVar2);
  if (pcRam2012456c == (char *)0x0) {
    FUN_0c130d20(3,0x2cbfa2bc,0x2cbfa23c,0x2cd43b74,uVar2);
  }
  else {
    if (*pcRam2012456c == '\0') {
      FUN_0c130d20(3,0x2cbfa508,0x2cbfa23c,0x2cd43b74,uVar2);
      return;
    }
    if (*(int *)(pcRam2012456c + 4) == 0) {
      FUN_0c130d20(3,0x2cbfa524,0x2cbfa23c,0x2cd43b74,uVar2);
      return;
    }
    uVar2 = FUN_0c980f68();
    FUN_0c2f125c(uVar2,*(undefined4 *)(pcRam2012456c + 4));
    pcVar1 = pcRam2012456c;
    pcVar1[4] = '\0';
    pcVar1[5] = '\0';
    pcVar1[6] = '\0';
    pcVar1[7] = '\0';
  }
  return;
}



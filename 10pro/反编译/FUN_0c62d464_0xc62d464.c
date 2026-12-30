// FUN_0c62d464 @ 0xc62d464  (thumb)

undefined4 FUN_0c62d464(undefined1 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  FUN_0c62d438(param_1,0x2cc06b64);
  FUN_0c62d438(param_1,0x2cc06b84);
  piVar3 = (int *)0x2cd48138;
  iVar2 = 0x2cc80cbc;
  do {
    while (piVar3[3] == 0) {
      FUN_0c62d438(param_1,0x2cc06bb0,piVar3[2],iVar2);
      piVar3 = piVar3 + 4;
      iVar2 = *piVar3;
      if (iVar2 == 0) goto LAB_0c62d4a2;
    }
    FUN_0c62d438(param_1,0x2cc06ba0,piVar3[2],iVar2,piVar3[3]);
    piVar3 = piVar3 + 4;
    iVar2 = *piVar3;
  } while (iVar2 != 0);
LAB_0c62d4a2:
  FUN_0c62d438(param_1,0x2cc06bbc);
  FUN_0c62d438(param_1,0x2cc06be8,3,*param_1);
  FUN_0c62d438(param_1,0x2cc06c34,0,param_1[1]);
  FUN_0c62d438(param_1,0x2cc06c7c,param_1[3]);
  uVar1 = 0x2cc06b60;
  if (param_1[4] != '\0') {
    uVar1 = 0x2cc06b5c;
  }
  FUN_0c62d438(param_1,0x2cc06cc8,uVar1);
  uVar1 = 0x2cb36a40;
  if (param_1[6] != '\0') {
    uVar1 = 0x2cb36a24;
  }
  FUN_0c62d438(param_1,0x2cc06d1c,uVar1);
  FUN_0c62d438(param_1,0x2cc06d78,400000,*(undefined4 *)(param_1 + 8));
  FUN_0c62d438(param_1,0x2cc06db0);
  FUN_0c62d438(param_1,0x2cc06dd0);
  FUN_0c62d438(param_1,0x2cc06e20);
  FUN_0c62d438(param_1,0x2cc06ea0);
  FUN_0c62d438(param_1,0x2cc06eac);
  FUN_0c62d438(param_1,0x2cc06ef0);
  FUN_0c62d438(param_1,0x2cc06f30);
  FUN_0c62d438(param_1,0x2cc06f70);
  FUN_0c62d438(param_1,0x2cc06f7c);
  FUN_0c62d438(param_1,0x2cc06fc4);
  return 0;
}



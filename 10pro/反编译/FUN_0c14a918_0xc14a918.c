// FUN_0c14a918 @ 0xc14a918  (thumb)

undefined4
FUN_0c14a918(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            )

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puStack_74;
  undefined1 *puStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [36];
  
  FUN_0c145eb4();
  if (*(char *)(param_5 + 0x21) != '\0') {
    iVar3 = 0;
    iVar2 = param_5 + 0x30;
    do {
      FUN_0c12a25c(iVar2,0);
      FUN_0c12a8bc(auStack_68,0x20,0x2cb8ef18,param_5);
      FUN_0c12a8bc(auStack_48,0x20,0x2cb8ef18,iVar2 + -8);
      uStack_6c = 0;
      puStack_74 = auStack_68;
      puStack_70 = auStack_48;
      iVar1 = FUN_0c148bc0(param_1,param_2,param_3,param_4,&UNK_0c20a739,&puStack_74);
      if (iVar1 < 1) {
        FUN_0c124180(0x2cb2c65c,0x150,0);
        break;
      }
      *(int *)(iVar2 + -8) = iVar1;
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x18;
    } while (iVar3 < (int)(uint)*(byte *)(param_5 + 0x21));
  }
  FUN_0c145ee8();
  return 0;
}



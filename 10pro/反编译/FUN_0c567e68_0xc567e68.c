// FUN_0c567e68 @ 0xc567e68  (thumb)

void FUN_0c567e68(int param_1,int param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar2 = **(int **)(param_1 + 0x18);
    if (param_3 < iVar2) {
      iVar2 = (*(int **)(param_1 + 0x18))[1];
      iVar3 = iVar2 + param_3 * 0x2c;
      FUN_0c408904(param_2,0,*(undefined4 *)(iVar2 + param_3 * 0x2c),*(undefined4 *)(iVar3 + 0xc),0,
                   *(undefined1 *)(iVar3 + 0x28));
      return;
    }
    FUN_0c130d20(3,0x2cbd958c,0x2cb8629c,0x2cd37710,param_3,iVar2);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc567ece);
    (*pcVar1)();
  }
  FUN_0c130d20(3,0x2cb97314,0x2cb8629c,0x2cd3772c);
  return;
}



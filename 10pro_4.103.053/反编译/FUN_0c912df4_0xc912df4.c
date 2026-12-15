// FUN_0c912df4 @ 0xc912df4  (thumb)

int FUN_0c912df4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0ca57fd4(0x14);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccda704,0x2cbccee0,0x2ce068c0);
  }
  else {
    puVar2 = (undefined1 *)FUN_0ca58054(0x24);
    if (puVar2 == (undefined1 *)0x0) {
      FUN_0ca57f88(iVar1);
    }
    else {
      *puVar2 = (char)param_2;
      uVar4 = *(undefined4 *)(param_2 * 4 + 0x2ce0693c);
      *(undefined4 *)(puVar2 + 4) = param_3;
      *(undefined4 *)(puVar2 + 8) = param_4;
      *(int *)(puVar2 + 0x10) = iVar1;
      *(undefined4 *)(puVar2 + 0x14) = 0;
      *(undefined4 *)(puVar2 + 0x18) = 0;
      *(undefined4 *)(puVar2 + 0x1c) = 0;
      *(undefined4 *)(puVar2 + 0xc) = 0;
      *(undefined4 *)(puVar2 + 0x20) = param_1;
      *(undefined1 **)(iVar1 + 0x10) = puVar2;
      iVar3 = FUN_0c2863e0(param_1,iVar1,uVar4,0x2ccda718,0xc91296d);
      if (iVar3 == 0) {
        FUN_0ca4ef40(6,0,0x2ccda798,0x2cbccee0,0x2ce068c0);
        return iVar1;
      }
      FUN_0ca57f88(iVar1);
      FUN_0ca57f88(puVar2);
      FUN_0ca4ef40(3,0,0x2ccda76c,0x2cbccee0,0x2ce068c0);
    }
  }
  return 0;
}



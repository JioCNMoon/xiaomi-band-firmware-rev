// FUN_0c7111a4 @ 0xc7111a4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */

int FUN_0c7111a4(int param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(byte *)(param_1 + 0xb8) != param_2) {
    *(char *)(param_1 + 0xb8) = (char)param_2;
    if (param_2 == 0) {
      if (*(int *)(param_1 + 0xb0) != 0) {
        FUN_0c8f7404();
        *(undefined4 *)(param_1 + 0xb0) = 0;
      }
      if (*(int *)(param_1 + 0xb4) == 0) {
        FUN_0c54c618(0x2cc76364,0);
      }
      else {
        FUN_0c8f7404();
        *(undefined4 *)(param_1 + 0xb4) = 0;
        FUN_0c54c618(0x2cc76364);
      }
      uVar3 = 3;
    }
    else {
      uVar3 = FUN_0c8f7330(0x220a,&UNK_0c71125d,param_1,0);
      *(undefined4 *)(param_1 + 0xb0) = uVar3;
      uVar3 = FUN_0c8f7330(0x2202,&UNK_0c71123d,param_1,0);
      *(undefined4 *)(param_1 + 0xb4) = uVar3;
      FUN_0c54c618(0x2cc76364,1);
      uVar3 = 2;
    }
    puVar1 = (undefined4 *)FUN_0ca57fd4(0xc);
    if (puVar1 == (undefined4 *)0x0) {
      iVar2 = -1;
    }
    else {
      *puVar1 = 0x2201;
      puVar1[1] = uVar3;
      puVar1[2] = 0;
      iVar2 = FUN_0c8f71f0();
      FUN_0ca57f88(puVar1);
    }
    return iVar2;
  }
  return param_1;
}



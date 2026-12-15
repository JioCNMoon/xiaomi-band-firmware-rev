// FUN_0c8aad34 @ 0xc8aad34  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */

int FUN_0c8aad34(char *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)func_0x0c597308(0x200eb28c);
  puVar2 = (undefined4 *)func_0x0c5961e0(0x200eb28c);
  do {
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    if ((*param_1 == '\x04') && (*(int *)(param_1 + 4) == 3)) {
      (*(code *)puVar2[4])(*puVar2,param_1);
    }
    else if ((((int)((uint)*(byte *)((int)puVar2 + 0x1d) << 0x1f) < 0) || (puVar1 == puVar2)) &&
            (iVar3 = (*(code *)puVar2[4])(*puVar2,param_1), iVar3 != 0)) {
      if (*param_1 != '\0') {
        return iVar3;
      }
      puVar2 = (undefined4 *)FUN_0ca57fd4(0xc);
      if (puVar2 == (undefined4 *)0x0) {
        iVar3 = -1;
      }
      else {
        *puVar2 = 0x30;
        puVar2[1] = 0;
        puVar2[2] = 0;
        iVar3 = FUN_0c8f71f0();
        FUN_0ca57f88(puVar2);
      }
      return iVar3;
    }
    puVar2 = (undefined4 *)func_0x0c596278(0x200eb28c,puVar2);
  } while( true );
}



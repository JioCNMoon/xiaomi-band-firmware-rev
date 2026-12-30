// FUN_0c1082a8 @ 0xc1082a8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c1082a8(int param_1,undefined1 *param_2)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  
  if (param_1 == 0) {
    FUN_0c124180(0x2cb2671c,0x77d,0);
  }
  else {
    uVar2 = *(ushort *)(param_1 + 10);
    uVar4 = (uint)uVar2;
    if (*(ushort *)(param_1 + 0xc) <= uVar4) {
      return 0xfffffffe;
    }
    uVar5 = *(undefined4 *)(param_1 + 0x18);
    iVar3 = FUN_0c145910(uVar5);
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2cb263b4,0x2ccbf8fc,uVar5);
      return 0xfffffffe;
    }
    cVar1 = *(char *)(*(int *)(param_1 + 0x14) + 8);
    if (cVar1 != '\0') {
      if (cVar1 != '\a') {
        return 0xfffffffe;
      }
      if (*(char *)(param_1 + 8) == '\x02') {
        iVar3 = *(int *)(uVar4 * 4 + 0x2ccbf928);
        goto LAB_0c1082e0;
      }
      goto LAB_0c108332;
    }
    if (*(char *)(param_1 + 8) == '\x01') {
      iVar3 = *(int *)(uVar4 * 4 + 0x2ccbf934);
LAB_0c1082e0:
      *param_2 = *(undefined1 *)(iVar3 + 9);
      FUN_0c130ab8(param_2 + 1,*(undefined4 *)(iVar3 + 4),0x61);
      *(ushort *)(param_1 + 10) = uVar2 + 1;
      return 0;
    }
  }
  FUN_0c124180(0x2cb2671c,0x7a5);
LAB_0c108332:
  FUN_0c124180(0x2cb2671c,0x7aa,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



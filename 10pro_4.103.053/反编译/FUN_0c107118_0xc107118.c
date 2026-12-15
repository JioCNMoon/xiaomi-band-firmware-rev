// FUN_0c107118 @ 0xc107118  (thumb)

int FUN_0c107118(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  func_0x0c113b24();
  if (param_1 < 0x11) {
    if ((1 < param_1) && ((int)((0x10014U >> (param_1 & 0xff)) << 0x1f) < 0)) {
FUN_0c104bfc:
      uVar3 = param_1;
      iVar1 = FUN_0c103ccc();
      if (iVar1 == 0) {
        iVar1 = 3;
      }
      else {
        uVar3 = uVar3 + 2 & 0xfffffffe;
        if ((*(int *)((iRam2012267c + 0x1be) * 4 + 0x20121f7c) + uVar3 * 4 + 8 < uRam20122670) ||
           ((iVar1 = FUN_0c1046fc(0x20121f7c), iVar1 == 0 &&
            (iVar1 = FUN_0c1046bc(0x20121f7c), iVar1 == 0)))) {
          uVar2 = 0;
          *(uint *)(*(int *)(iRam2012267c * 4 + 0x20122668) +
                   *(int *)(iRam2012267c * 4 + 0x20122674)) = param_1 << 0x10 | 0x30000b00;
          puVar4 = (undefined4 *)(param_2 + -4);
          while( true ) {
            iVar1 = iRam2012267c * 4;
            if (uVar2 == param_1) break;
            puVar4 = puVar4 + 1;
            uVar2 = uVar2 + 1;
            *(undefined4 *)(*(int *)(iVar1 + 0x20122668) + uVar2 * 4 + *(int *)(iVar1 + 0x20122674))
                 = *puVar4;
          }
          if (-1 < (int)(uVar2 << 0x1f)) {
            *(undefined4 *)
             (*(int *)(iVar1 + 0x20122668) + (uVar2 + 1) * 4 + *(int *)(iVar1 + 0x20122674)) =
                 0x80000000;
          }
          iVar1 = 0;
          *(uint *)(iRam2012267c * 4 + 0x20122674) =
               *(int *)(iRam2012267c * 4 + 0x20122674) + uVar3 * 4;
        }
      }
      return iVar1;
    }
  }
  else if (param_1 == 0x100) goto FUN_0c104bfc;
  return 1;
}



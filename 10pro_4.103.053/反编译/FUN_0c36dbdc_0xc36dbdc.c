// FUN_0c36dbdc @ 0xc36dbdc  (thumb)

void FUN_0c36dbdc(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  FUN_0ca4ef40(7,0,0x2cc057bc,0x2cda1e34,0x9f);
  iVar5 = *param_1;
  if (iVar5 != 0) {
    iVar3 = *(int *)(iVar5 + 0x14);
    *(undefined4 *)(iVar5 + 0x14) = 0xffffffff;
    if (-1 < iVar3) {
      FUN_0ca4ef40(6,0,0x2cc057ec,0x2cda1e34,0xa8);
      FUN_0ca2661c(iVar3);
    }
    iVar3 = iVar5;
    do {
      puVar1 = *(undefined4 **)(iVar3 + 0x80);
      if (puVar1 != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)puVar1[1];
        puVar4 = (undefined4 *)*puVar1;
        if (puVar2 == (undefined4 *)0x0) goto LAB_0c36dc34;
        while (*puVar2 = puVar4, puVar4 != (undefined4 *)0x0) {
          while( true ) {
            puVar1 = puVar4;
            puVar1[1] = puVar2;
            FUN_0ca57f88();
            puVar2 = (undefined4 *)puVar1[1];
            puVar4 = (undefined4 *)*puVar1;
            if (puVar2 != (undefined4 *)0x0) break;
LAB_0c36dc34:
            *(undefined4 **)
             (iVar5 + (((uint)*(ushort *)(puVar1 + 2) * 0x61c88647 >> 0x18) + 0x10) * 8) = puVar4;
            if (puVar4 == (undefined4 *)0x0) goto LAB_0c36dc46;
          }
        }
LAB_0c36dc46:
        *(undefined4 **)(iVar5 + ((uint)*(ushort *)(puVar1 + 2) * 0x61c88647 >> 0x18) * 8 + 0x84) =
             puVar2;
        FUN_0ca57f88();
      }
      iVar3 = iVar3 + 8;
    } while (iVar5 + 0x800 != iVar3);
    *param_1 = 0;
    FUN_0ca57f88(iVar5);
    FUN_0ca4ef40(6,0,0x2cc05814,0x2cda1e34,0xbb);
  }
  return;
}



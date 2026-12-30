// FUN_0c0ef784 @ 0xc0ef784  (thumb)

int FUN_0c0ef784(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  byte bStack_201;
  undefined1 auStack_200 [12];
  undefined2 auStack_1f4 [236];
  
  func_0x0c4349c0(auStack_200,0,0x1e0);
  iVar3 = 0;
  bStack_201 = 10;
  FUN_0c4d3e64(auStack_200,&bStack_201);
  uVar6 = (uint)bStack_201;
  puVar5 = auStack_200;
  do {
    iVar4 = iRam200a1808;
    if ((int)uVar6 <= iVar3) {
      while( true ) {
        if (iVar4 == 0x200a1804) {
          return 0;
        }
        iVar1 = FUN_0c3451cc(iVar4 + 8,param_1);
        if (iVar1 != 0) break;
        iVar4 = *(int *)(iVar4 + 4);
      }
      uVar2 = *(undefined2 *)(iVar4 + 0x38);
LAB_0c0ef7e4:
      *param_2 = uVar2;
      return iVar1;
    }
    iVar1 = FUN_0c3451cc(puVar5,param_1);
    puVar5 = puVar5 + 0x30;
    if (iVar1 != 0) {
      uVar2 = auStack_1f4[iVar3 * 0x18];
      goto LAB_0c0ef7e4;
    }
    iVar3 = iVar3 + 1;
  } while( true );
}



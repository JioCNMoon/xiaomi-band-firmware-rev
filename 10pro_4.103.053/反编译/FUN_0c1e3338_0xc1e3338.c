// FUN_0c1e3338 @ 0xc1e3338  (thumb)

undefined4
FUN_0c1e3338(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  byte bStack_209;
  undefined1 auStack_208 [6];
  undefined1 auStack_202 [8];
  undefined1 auStack_1fa [470];
  
  func_0x0c596e18(auStack_208,0,0x1e0);
  bStack_209 = 10;
  FUN_0cab9544(auStack_208,&bStack_209);
  piVar1 = piRam200cece0;
  if (bStack_209 != 0) {
    iVar6 = 0;
    puVar5 = auStack_208;
    iVar4 = 0;
    do {
      iVar2 = FUN_0c347bf4(puVar5,param_1);
      puVar5 = puVar5 + 0x30;
      if (iVar2 == 0) {
        func_0x0c595e30(param_2,auStack_1fa + iVar6,param_3);
        uVar3 = auStack_202[iVar4 * 0x30];
        goto LAB_0c1e33aa;
      }
      iVar4 = iVar4 + 1;
      iVar6 = iVar6 + 0x30;
      piVar1 = piRam200cece0;
    } while (iVar4 < (int)(uint)bStack_209);
  }
  while( true ) {
    if (piVar1 == (int *)0x200cece0) {
      return 0;
    }
    iVar4 = FUN_0c347bf4(piVar1 + 2,param_1);
    if (iVar4 == 0) break;
    piVar1 = (int *)*piVar1;
  }
  func_0x0c595e30(param_2,(int)piVar1 + 0x17,param_3);
  uVar3 = *(undefined1 *)((int)piVar1 + 0x36);
LAB_0c1e33aa:
  *param_4 = uVar3;
  return 1;
}



/* arh_distribute @ 0xc43aef0 */

void arh_distribute(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 unaff_r4;
  undefined1 *unaff_r5;
  longlong lVar3;
  
  puVar1 = (undefined1 *)0x3b8;
  puVar2 = (undefined1 *)0x3c0;
  lVar3 = 8;
  while( true ) {
    *(undefined1 *)register0x00000054 = *puVar1;
    *(undefined1 *)((int)register0x00000054 + 1) = *puVar2;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + 2);
    lVar3 = lVar3 + -1;
    if (lVar3 == 0) break;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)(param_1 + 0xc) = unaff_r4;
  if (param_4 != 0) {
    func_0x0c403450(0x200000);
    *unaff_r5 = unaff_r4;
  }
  return;
}


// FUN_0c720560 @ 0xc720560  (thumb)

void FUN_0c720560(int param_1,undefined4 param_2,undefined2 param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  undefined2 uStack_3a;
  undefined1 auStack_38 [32];
  
  if ((int)((param_4 >> (*(ushort *)(param_1 + 0x10) & 0xf)) << 0x1f) < 0) {
    puVar3 = *(undefined1 **)(param_1 + 0x27c);
    uStack_3a = param_3;
    if (puVar3 == (undefined1 *)0x0) {
      puVar3 = (undefined1 *)hidd_receive_report_cb(0x54);
      if (puVar3 == (undefined1 *)0x0) {
        return;
      }
      *(undefined1 **)(param_1 + 0x27c) = puVar3;
    }
    func_0x0c4c8980(puVar3,0,0x54);
    *(int *)(puVar3 + 0x50) = param_1;
    FUN_0c12a8bc(auStack_38,0x20,0x2cb417c4,0x2cc222b8);
    iVar2 = FUN_0c641f2c(auStack_38,puVar3,&uStack_3a);
    puVar4 = puVar3;
    if (iVar2 != 0) {
      bVar1 = false;
      uVar5 = 2;
      goto LAB_0c7205e0;
    }
    *puVar3 = 2;
    while( true ) {
      FUN_0c12a8bc(auStack_38,0x20,0x2cb417c4,0x2cc222d4);
      iVar2 = FUN_0c641f2c(auStack_38,puVar4 + 0x18,&uStack_3a);
      uVar5 = 3;
      bVar1 = true;
      puVar4 = puVar4 + 0x18;
      if (iVar2 == 0) break;
LAB_0c7205e0:
      func_0x0c4c8980(puVar4,0,0x18);
      *puVar4 = uVar5;
      if (bVar1) {
        return;
      }
    }
    puVar3[0x18] = 3;
  }
  return;
}



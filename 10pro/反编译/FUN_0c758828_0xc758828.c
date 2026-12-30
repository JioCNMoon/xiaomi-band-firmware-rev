// FUN_0c758828 @ 0xc758828  (thumb)

void FUN_0c758828(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  undefined *puStack_28;
  undefined2 uStack_24;
  undefined1 uStack_22;
  undefined1 uStack_21;
  
  puVar3 = *(undefined2 **)(param_3 + 0xc);
  if ((param_1 != 0) && (iVar1 = FUN_0c75b6ac(param_3), iVar1 != 0)) {
    puVar2 = (undefined4 *)FUN_0c72add4(0x10);
    puVar2[3] = iVar1;
    *puVar2 = 4;
    puVar2[1] = uRam2013c13c & 0xff;
    puVar2[2] = puVar3;
    FUN_0c72adf0(0x2013c2cc,puVar2);
    puStack_28 = &UNK_0c81830d;
    uRam2013c13c = uRam2013c13c + 1;
    uStack_24 = *(undefined2 *)(iVar1 + 0xe);
    uStack_21 = 0;
    uStack_22 = (undefined1)puVar2[1];
    quickapp_lifecycle_unmonitor(&puStack_28,*puVar3);
    status_init(param_3);
    return;
  }
  if (pcRam2013c248 != (code *)0x0) {
    (*pcRam2013c248)(param_3,puVar3,0,0,1);
  }
  status_init(*(undefined4 *)(param_3 + 0xc));
  status_init(param_3);
  return;
}



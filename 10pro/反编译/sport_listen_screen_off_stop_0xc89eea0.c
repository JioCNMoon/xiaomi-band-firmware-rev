// sport_listen_screen_off_stop @ 0xc89eea0  (FUN_0c3a2658)

int * sport_listen_screen_off_stop
                (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = (undefined4 *)param_1[2];
  if (puVar3 != (undefined4 *)0x0) {
    puVar2 = puVar3 + 2;
    puVar4 = (undefined4 *)*puVar3;
    iVar1 = (uint)*(byte *)(puVar3 + 2) << 0x1f;
    if (iVar1 < 0) goto LAB_0c89eece;
    while (func_0x0c688864(puVar3,0x1c,iVar1,puVar2,param_4), puVar3 = puVar4,
          puVar4 != (undefined4 *)0x0) {
      while( true ) {
        puVar2 = puVar3 + 2;
        puVar4 = (undefined4 *)*puVar3;
        iVar1 = (uint)*(byte *)(puVar3 + 2) << 0x1f;
        if (-1 < iVar1) break;
LAB_0c89eece:
        func_0x0c688864(puVar2[2],puVar3[2] & 0xfffffffe,iVar1,puVar2,param_4);
        func_0x0c688864(puVar3,0x1c);
        puVar3 = puVar4;
        if (puVar4 == (undefined4 *)0x0) goto LAB_0c89eee6;
      }
    }
  }
LAB_0c89eee6:
  iVar1 = *param_1;
  *param_1 = 0;
  if (iVar1 != 0) {
    func_0x0c688864(iVar1,param_1[1] << 2);
  }
  return param_1;
}



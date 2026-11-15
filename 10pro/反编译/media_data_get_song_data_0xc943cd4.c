// media_data_get_song_data @ 0xc943cd4  (FUN_0c3a2658)

int * media_data_get_song_data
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
    iVar1 = (uint)*(byte *)(puVar3 + 5) << 0x1f;
    if (iVar1 < 0) goto LAB_0c943d02;
    while (func_0x0c688864(puVar3,0x24,iVar1,puVar2,param_4), puVar3 = puVar4,
          puVar4 != (undefined4 *)0x0) {
      while( true ) {
        puVar2 = puVar3 + 2;
        puVar4 = (undefined4 *)*puVar3;
        iVar1 = (uint)*(byte *)(puVar3 + 5) << 0x1f;
        if (-1 < iVar1) break;
LAB_0c943d02:
        func_0x0c688864(puVar2[5],puVar2[3] & 0xfffffffe,iVar1,puVar2,param_4);
        func_0x0c688864(puVar3,0x24);
        puVar3 = puVar4;
        if (puVar4 == (undefined4 *)0x0) goto LAB_0c943d1a;
      }
    }
  }
LAB_0c943d1a:
  iVar1 = *param_1;
  *param_1 = 0;
  if (iVar1 != 0) {
    func_0x0c688864(iVar1,param_1[1] << 2);
  }
  return param_1;
}



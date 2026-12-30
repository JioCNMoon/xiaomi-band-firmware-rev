// FUN_0c2f0730 @ 0xc2f0730  (thumb)

int FUN_0c2f0730(int *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uStack_60;
  undefined1 auStack_5c [12];
  ushort auStack_50 [2];
  undefined4 uStack_4c;
  undefined1 auStack_34 [28];
  
  puVar2 = (undefined1 *)param_1[1];
  uStack_60 = 0x10;
  func_0x0c4349c0(auStack_50,0);
  auStack_50[0] = (ushort)*(byte *)*param_1;
  uStack_4c = 0x100007f;
  func_0x0c4349f0(auStack_34,auStack_50,uStack_60);
  iVar1 = FUN_0c2f042c(*param_1,auStack_50,uStack_60);
  if (-1 < iVar1) {
    FUN_0c2f052c(*param_1,auStack_50,&uStack_60);
    if (*(char *)(*param_1 + 1) == '\x01') {
      puVar2 = (undefined1 *)param_1[1];
      iVar1 = FUN_0c2f0648(*puVar2,puVar2[1],puVar2[2],auStack_5c);
      if (iVar1 < 0) {
        return iVar1;
      }
      puVar2 = auStack_5c;
    }
    iVar1 = FUN_0c2f042c(puVar2,auStack_34,uStack_60);
    if (-1 < iVar1) {
      FUN_0c2f052c(puVar2,auStack_34,&uStack_60);
      if (((*(char *)(*param_1 + 1) != '\x02') ||
          ((iVar1 = FUN_0c2f04a8(*param_1,auStack_34,uStack_60), -1 < iVar1 &&
           (iVar1 = FUN_0c2f04a8(puVar2,auStack_50,uStack_60), -1 < iVar1)))) &&
         (*(char *)(*param_1 + 1) == '\x01')) {
        iVar3 = *(int *)(param_1[1] + 4);
        iVar1 = FUN_0c2f0604(puVar2,2);
        if ((-1 < iVar1) && (iVar1 = FUN_0c2f04a8(*param_1,auStack_34,uStack_60), -1 < iVar1)) {
          FUN_0c2f06e8(param_1[1]);
          iVar1 = FUN_0c2f03a4(puVar2,auStack_34,&uStack_60,param_1[1],
                               (*(byte *)(iVar3 + 0x1d) & 8) << 8);
        }
      }
    }
    if (puVar2[1] == '\x01') {
      FUN_0c2f06e8(puVar2);
    }
  }
  return iVar1;
}



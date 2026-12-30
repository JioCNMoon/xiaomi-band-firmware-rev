// FUN_0c760900 @ 0xc760900  (thumb)

void FUN_0c760900(undefined4 param_1,int param_2,ushort *param_3,undefined2 param_4,
                 undefined1 param_5)

{
  ushort uVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar3 = (undefined4 *)FUN_0c72add4(0x10);
  uVar1 = param_3[1];
  *(undefined2 *)((int)puVar3 + 10) = param_4;
  *(ushort *)(puVar3 + 1) = uVar1;
  *(undefined1 *)(puVar3 + 3) = param_5;
  if (*(char *)(param_2 + 0x10) != '\x18') {
    if ((*param_3 & 0x4000) == 0) {
      iVar5 = 2;
    }
    else {
      iVar5 = 0x10;
    }
    bVar2 = *(byte *)((int)param_3 + iVar5 + 6);
    *(ushort *)(puVar3 + 2) = (ushort)bVar2;
    if (bVar2 != 0) {
      uVar4 = ctrl_data_init();
      *puVar3 = uVar4;
      if ((*param_3 & 0x4000) == 0) {
        iVar5 = 3;
      }
      else {
        iVar5 = 0x11;
      }
      func_0x0c4c8db0(uVar4,(int)param_3 + iVar5 + 6,*(undefined2 *)(puVar3 + 2));
      FUN_0c7606d0(param_1,param_2,puVar3);
      return;
    }
  }
  FUN_0c7606d0(param_1,param_2,puVar3);
  return;
}



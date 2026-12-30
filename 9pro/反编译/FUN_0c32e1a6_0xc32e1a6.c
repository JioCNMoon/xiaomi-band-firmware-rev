// FUN_0c32e1a6 @ 0xc32e1a6  (thumb)

void FUN_0c32e1a6(undefined4 param_1,int param_2,ushort *param_3,undefined4 param_4,
                 undefined1 param_5)

{
  byte bVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  
  uVar6 = param_4;
  puVar3 = (undefined4 *)FUN_0c30e954(0x10);
  uVar2 = param_3[1];
  *(short *)((int)puVar3 + 10) = (short)param_4;
  *(ushort *)(puVar3 + 1) = uVar2;
  *(undefined1 *)(puVar3 + 3) = param_5;
  if (*(char *)(param_2 + 0x10) != '\x18') {
    if ((*param_3 & 0x4000) == 0) {
      iVar5 = 2;
    }
    else {
      iVar5 = 0x10;
    }
    bVar1 = *(byte *)((int)param_3 + iVar5 + 6);
    *(ushort *)(puVar3 + 2) = (ushort)bVar1;
    if (bVar1 != 0) {
      uVar4 = FUN_0c071170();
      *puVar3 = uVar4;
      if ((*param_3 & 0x4000) == 0) {
        iVar5 = 3;
      }
      else {
        iVar5 = 0x11;
      }
      func_0x0c4349f0(uVar4,(int)param_3 + iVar5 + 6,*(undefined2 *)(puVar3 + 2),*param_3,uVar6);
    }
  }
  FUN_0c32de64(param_1,param_2,puVar3);
  return;
}



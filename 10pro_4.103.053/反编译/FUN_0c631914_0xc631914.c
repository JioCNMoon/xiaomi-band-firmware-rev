// FUN_0c631914 @ 0xc631914  (thumb)

void FUN_0c631914(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  
  iVar3 = FUN_0c62edec();
  if (iVar3 == 4) {
    if (puRam20106704 == (undefined1 *)0x0) {
      FUN_0ca4ef40(4,0,0x2cc4fb0c,0x2cc4e0d8,0x2cdc8108);
      return;
    }
    piVar4 = (int *)func_0x0c595db0(param_2);
    puVar5 = puRam20106704;
    if (piVar4 != (int *)0x0) {
      puRam20106704[0x9c] = (char)piVar4[2];
      *(int *)(puVar5 + 0xa0) = piVar4[3];
      *(int *)(puVar5 + 0xa4) = piVar4[4];
      puVar5[0xb5] = (char)piVar4[5];
      if (piVar4[1] != 0) {
        FUN_0ca4ee20(puVar5 + 0x1c,piVar4[1],0x7f);
        puVar5 = puRam20106704;
        puRam20106704[0x9b] = 0;
      }
      bVar1 = *piVar4 == 1;
      uVar7 = (uint)bVar1;
      uVar6 = (uint)(byte)puVar5[0xb4];
      FUN_0ca4ef40(6,0,0x2cc4fbb8,0x2cc4e0d8,0x2cdc80f4,uVar6,uVar7);
      puVar5 = puRam20106704;
      if (puRam20106704[0xb4] == '\0') {
        puRam20106704[0x9d] = bVar1;
        iVar3 = FUN_0c62edec();
        if (iVar3 == 4) {
          FUN_0c63178c();
        }
        else {
          FUN_0ca4ef40(4,0,0x2cc4faec,0x2cc4e0d8,0x2cdc8090,uVar6,uVar7);
        }
      }
      else {
        puRam20106704[1] = bVar1;
        *puVar5 = 1;
      }
      iVar3 = FUN_0c62edec();
      if (iVar3 != 4) {
        FUN_0ca4ef40(4,0,0x2cc4faec,0x2cc4e0d8,0x2cdc803c);
        return;
      }
      if (puRam20106704 == (undefined1 *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc4fb0c,0x2cc4e0d8,0x2cdc803c);
        return;
      }
      iVar3 = *(int *)(puRam20106704 + 0xa4);
      if (iVar3 == -1) {
        iVar3 = 0;
        uVar2 = *(undefined4 *)(puRam20106704 + 0x14);
      }
      else {
        if (*(int *)(puRam20106704 + 0xa0) < 0) {
          return;
        }
        if (iVar3 < 1) {
          return;
        }
        iVar3 = (int)(((float)(longlong)*(int *)(puRam20106704 + 0xa0) * 100.0) /
                     (float)(longlong)iVar3);
        if (99 < iVar3) {
          iVar3 = 100;
        }
        uVar2 = *(undefined4 *)(puRam20106704 + 0x14);
      }
      (*(code *)0x1c06ada9)(uVar2,iVar3);
      return;
    }
    FUN_0ca4ef40(4,0,0x2cc4fb98,0x2cc4e0d8,0x2cdc8108);
  }
  else {
    FUN_0ca4ef40(4,0,0x2cc4faec,0x2cc4e0d8,0x2cdc8108);
  }
  return;
}



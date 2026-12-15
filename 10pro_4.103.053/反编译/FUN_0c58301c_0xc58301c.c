// FUN_0c58301c @ 0xc58301c  (thumb)

bool FUN_0c58301c(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  FUN_0c582c34(param_1 + 0x204);
  (**(code **)(*param_1 + 0x58))(param_1);
  iVar2 = FUN_0c556cc4(param_1 + 0xb,param_1 + 0x205);
  bVar1 = *(byte *)(param_1[0x204] + 0x6b8);
  if (bVar1 < 0xfe) {
    if (bVar1 < 0xfc) {
      iVar4 = 0x8a;
    }
    else {
      iVar4 = 0x92;
    }
  }
  else if (bVar1 == 0xff) {
    iVar4 = 0x92;
  }
  else {
    iVar4 = 0x8a;
  }
  if (iVar2 != iVar4) {
    iVar5 = param_1[0x1b8];
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc351c4,0x2cc30ae0,iVar5,*puVar3);
  }
  param_1[0x53] = param_1[0x53] & 0xff000000U | (uint)*(ushort *)(param_2 + 0x36);
  *(char *)((int)param_1 + 0x14f) = (char)param_1[0x1ae];
  FUN_0ca4ef40(6,0,0x2cc35258,0x2cc30ae0,(char)param_1[0x1ae]);
  if (((char)param_1[0x1ae] == -3) &&
     (FUN_0c54c588(0x2cc35268,param_1 + 0x59,0x2ccef414), (char)param_1[0x59] == '\0')) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc35278,0x2cc30ae0,*puVar3);
  }
  FUN_0c556478(param_1 + 0xb);
  FUN_0c556588(param_1 + 1);
  return iVar2 == iVar4;
}



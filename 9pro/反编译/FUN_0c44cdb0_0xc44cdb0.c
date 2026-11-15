//  @ 0xc44cdb0  (thumb)

undefined4 FUN_0c44cdb0(undefined8 *param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  int iStack_1c;
  undefined4 uVar5;
  
  if (param_2 != 0) {
    puVar1 = (undefined4 *)func_0x0c064120();
    *puVar1 = 0;
    uVar4 = func_0x0c066578(param_2,&iStack_1c);
    uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
    piVar2 = (int *)func_0x0c064120();
    if ((*piVar2 == 0x22) ||
       (iVar3 = func_0x0c4865f8((int)uVar4,uVar5,0x80000000,0x4140624d), iVar3 != 0)) {
      return 0x11;
    }
    if ((param_2 != iStack_1c) && (iVar3 = func_0x0c434888(param_2), iStack_1c == param_2 + iVar3))
    {
      iVar3 = func_0x0c4865bc((int)uVar4,uVar5,0,0);
      if (iVar3 != 0) {
        return 0xb;
      }
      *param_1 = uVar4;
      return 0;
    }
  }
  return 10;
}



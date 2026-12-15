// FUN_0c56cffc @ 0xc56cffc  (thumb)

undefined4 FUN_0c56cffc(int param_1,uint *param_2)

{
  byte bVar1;
  longlong lVar2;
  char cVar3;
  uint uVar4;
  byte bVar5;
  undefined8 uVar6;
  int iStack_50;
  int iStack_4c;
  undefined1 auStack_44 [4];
  int iStack_40;
  int iStack_3c;
  
  if (*(char *)(param_1 + 0x11) == '\a') {
    return 0;
  }
  lVar2 = (ulonglong)*(uint *)(param_1 + 0x28) * 1000000;
  uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
  if (param_2[1] <= uVar4 && (uint)((uint)lVar2 <= *param_2) <= param_2[1] - uVar4) {
    return 0;
  }
  func_0x0c596e18(auStack_44,0,0x2c);
  cVar3 = FUN_0c56197c();
  uVar6 = FUN_0ca4fa14(0);
  uVar4 = cVar3 * 900;
  iStack_50 = uVar4 + (uint)uVar6;
  iStack_4c = (int)((ulonglong)uVar6 >> 0x20) +
              ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,(uint)uVar6);
  FUN_0ca53124(&iStack_50,auStack_44);
  if (iStack_3c == 0 && iStack_40 == 0) {
    FUN_0ca4ef40(6,0,0x2cc31ba0,0x2cc31b7c);
    return 0;
  }
  bVar1 = *(byte *)(param_1 + 0x11);
  uVar4 = (uint)bVar1;
  bVar5 = *(byte *)(param_1 + 0x10);
  if (((int)(uVar4 << 0x1f) < 0) || (param_2[2] < (uint)uRam201041b2)) {
    if (-1 < (int)(uVar4 << 0x1e)) goto LAB_0c56d098;
LAB_0c56d0fe:
    if (((bVar1 & 4) != 0) || ((ushort)param_2[5] < uRam201041be)) {
      if (bVar5 == 0) {
        return 0;
      }
      goto LAB_0c56d0ca;
    }
  }
  else {
    bVar5 = bVar5 | 1;
    *(byte *)(param_1 + 0x10) = bVar5;
    if (-1 < (int)(uVar4 << 0x1e)) {
LAB_0c56d098:
      if (((uint)(0.0 < (float)param_2[4]) * (int)(float)param_2[4] & 0xffff) < (uint)uRam201041b0)
      goto LAB_0c56d0fe;
      bVar5 = bVar5 | 2;
      *(byte *)(param_1 + 0x10) = bVar5;
    }
    if (((bVar1 & 4) != 0) || ((ushort)param_2[5] < uRam201041be)) goto LAB_0c56d0ca;
  }
  bVar5 = bVar5 | 4;
  *(byte *)(param_1 + 0x10) = bVar5;
LAB_0c56d0ca:
  FUN_0ca9d35c(param_2[4]);
  FUN_0ca4ef40(6,0,0x2cc31bbc,0x2cc31b7c,bVar5,uVar4,param_2[2]);
  return 1;
}



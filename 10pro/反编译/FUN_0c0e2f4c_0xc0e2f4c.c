// FUN_0c0e2f4c @ 0xc0e2f4c  (thumb)

uint FUN_0c0e2f4c(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint unaff_r7;
  undefined8 uVar6;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 == 0) {
    FUN_0c124180(0x2cb24324,0xac);
  }
  else {
    bVar2 = *(char *)(iVar1 + 6) + 1;
    param_4 = (uint)bVar2;
    *(byte *)(iVar1 + 6) = bVar2;
    if (param_4 != 0) {
      return 0;
    }
  }
  uVar3 = param_4;
  uVar6 = FUN_0c124180(0x2cb24324,0xb2);
  puVar5 = *(uint **)((int)uVar6 + 0x18);
  if (puVar5 == (uint *)0x0) {
    FUN_0c124180(0x2cb24324,0x111,0);
  }
  else {
    if (-1 < (int)((uint)*(byte *)((int)puVar5 + 7) << 0x1f)) {
      return 0xfffffff3;
    }
    if ((uVar3 == 0 && (*puVar5 <= param_4) <= uVar3) &&
       (-(uVar3 + CARRY4(unaff_r7,param_4)) < (uint)(unaff_r7 + param_4 <= *puVar5))) {
      uVar4 = (uint)(ushort)puVar5[1];
      func_0x0c4c8db0(param_4 * uVar4 + puVar5[2],(int)((ulonglong)uVar6 >> 0x20),uVar4 * unaff_r7,
                      uVar4,uVar3);
      return unaff_r7;
    }
  }
  return 0xffffffe5;
}



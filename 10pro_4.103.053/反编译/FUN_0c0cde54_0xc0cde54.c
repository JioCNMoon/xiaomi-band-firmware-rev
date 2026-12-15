// FUN_0c0cde54 @ 0xc0cde54  (thumb)

void FUN_0c0cde54(float param_1,int param_2,undefined4 param_3,uint param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  if (param_2 == 0) {
    return;
  }
  if ((NAN(param_1)) ||
     (fVar8 = ABS(param_1), fVar8 != 3.4028235e+38 && fVar8 < 3.4028235e+38 == NAN(fVar8))) {
    uVar9 = func_0x0c0eeb94(param_1);
    uVar10 = uVar9;
    uVar1 = func_0x0c0eec04(param_4,param_5,1000000000,0);
    func_0x0c0eeacc(4,0x200a4ac2,0x200a5dd0,(int)cRam2ce47c6c,0x200a4ac2,uVar1,uVar10);
    uVar5 = *(uint *)(param_2 + 0xee8);
    if (uVar5 != 0 || *(int *)(param_2 + 0xeec) != 0) {
      uVar3 = (param_5 - *(int *)(param_2 + 0xeec)) - (uint)(param_4 < uVar5);
      bVar7 = param_4 - uVar5 < 0xb2c97001;
      uVar5 = (0x8b - uVar3) - (uint)!bVar7;
      if (uVar3 < 0x8b || 0x8b - uVar3 < (uint)bVar7) {
        return;
      }
    }
    *(uint *)(param_2 + 0xee8) = param_4;
    *(int *)(param_2 + 0xeec) = param_5;
    func_0x0c0eeab4(0x393ba4ba,0x200a5df3,3,uVar5,uVar9);
    return;
  }
  iVar6 = *(int *)(param_2 + 8);
  if (0 < iVar6) {
    if (iVar6 % 0x19 != 0) {
      return;
    }
    func_0x0c0eeacc(4,0x200a4ac2,0x200a5e05,(int)cRam2ce47c6c,0x200a4ac2,iVar6);
    return;
  }
  *(uint *)(param_2 + 0xe80) = param_4;
  *(int *)(param_2 + 0xe84) = param_5;
  if (*(char *)(param_2 + 0xa10) == '\0') {
    return;
  }
  uVar10 = func_0x0c0eec04(param_4,param_5,1000000,0);
  uVar5 = *(uint *)(param_2 + 0xea8);
  iVar6 = *(int *)(param_2 + 0xeac);
  if ((uVar5 == 0 && iVar6 == 0) ||
     (iVar4 = (param_5 - iVar6) - (uint)(param_4 < uVar5),
     iVar4 != 0 && (uint)(param_4 - uVar5 < 0x2a05f200) <= 1U - iVar4)) {
    iVar4 = (int)param_1;
    uVar1 = func_0x0c0eec04(param_4,param_5,1000000000,0);
    uVar2 = func_0x0c0eec04(uVar5,iVar6,1000000000,0);
    func_0x0c0eeacc(2,0x200a4ac2,0x200a5e24,(int)cRam2ce47c6a,0x200a4ac2,uVar2,uVar1,iVar4);
  }
  *(uint *)(param_2 + 0xea8) = param_4;
  *(int *)(param_2 + 0xeac) = param_5;
  *(undefined1 *)(*(int *)(param_2 + 0xe88) + 0x25) =
       *(undefined1 *)(*(int *)(param_2 + 0xe8c) + 0x138);
  iVar6 = *(int *)(param_2 + 0xe88);
  if (*(char *)(iVar6 + 0x26) == '\0') {
    if (*(char *)(param_2 + 0xe) == '\0') goto LAB_0c0cdfe0;
    *(undefined1 *)(iVar6 + 0x26) = 1;
    uVar1 = 0x200a5e48;
  }
  else {
    if ((*(char *)(iVar6 + 0x26) != '\x01') || (*(char *)(param_2 + 0xe) != '\0'))
    goto LAB_0c0cdfe0;
    *(undefined1 *)(iVar6 + 0x26) = 0;
    uVar1 = 0x200a5e5f;
  }
  func_0x0c0eeacc(2,0x200a4ac2,uVar1,(int)cRam2ce47c6a,0x200a4ac2);
LAB_0c0cdfe0:
  FUN_0c0d461c(param_1,*(undefined4 *)(param_2 + 0xe88),*(undefined4 *)(param_2 + 0x14),
               *(undefined1 *)(param_2 + 0xde1),(int)((ulonglong)uVar10 >> 0x20),uVar10);
  return;
}



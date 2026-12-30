// FUN_0c00b514 @ 0xc00b514  (thumb)

void FUN_0c00b514(float param_1,int param_2,undefined4 param_3,uint param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  undefined8 uVar8;
  
  if (param_2 == 0) {
    return;
  }
  if ((NAN(param_1)) ||
     (fVar7 = ABS(param_1), fVar7 != 3.4028235e+38 && fVar7 < 3.4028235e+38 == NAN(fVar7))) {
    uVar8 = func_0x0c029564(param_1);
    uVar1 = func_0x0c029344(param_4,param_5,1000000000,0);
    func_0x0c0295c4(4,0x2009ef00,0x2009fda2,(int)cRam2cd5489c,0x2009ef00,uVar1,uVar8);
    uVar5 = *(uint *)(param_2 + 0xe98);
    if ((uVar5 == 0 && *(int *)(param_2 + 0xe9c) == 0) ||
       (uVar3 = (param_5 - *(int *)(param_2 + 0xe9c)) - (uint)(param_4 < uVar5),
       0x8a < uVar3 && (uint)(param_4 - uVar5 < 0xb2c97001) <= 0x8b - uVar3)) {
      *(uint *)(param_2 + 0xe98) = param_4;
      *(int *)(param_2 + 0xe9c) = param_5;
    }
    return;
  }
  iVar6 = *(int *)(param_2 + 8);
  if (0 < iVar6) {
    if (iVar6 % 0x19 != 0) {
      return;
    }
    func_0x0c0295c4(4,0x2009ef00,0x2009fdc5,(int)cRam2cd5489c,0x2009ef00,iVar6);
    return;
  }
  *(uint *)(param_2 + 0xe38) = param_4;
  *(int *)(param_2 + 0xe3c) = param_5;
  if (*(char *)(param_2 + 0xa00) == '\0') {
    return;
  }
  uVar8 = func_0x0c029344(param_4,param_5,1000000,0);
  uVar5 = *(uint *)(param_2 + 0xe60);
  iVar6 = *(int *)(param_2 + 0xe64);
  if ((uVar5 == 0 && iVar6 == 0) ||
     (iVar4 = (param_5 - iVar6) - (uint)(param_4 < uVar5),
     iVar4 != 0 && (uint)(param_4 - uVar5 < 0x2a05f200) <= 1U - iVar4)) {
    iVar4 = (int)param_1;
    uVar1 = func_0x0c029344(param_4,param_5,1000000000,0);
    uVar2 = func_0x0c029344(uVar5,iVar6,1000000000,0);
    func_0x0c0295c4(2,0x2009ef00,0x2009fde4,(int)cRam2cd5489a,0x2009ef00,uVar2,uVar1,iVar4);
  }
  *(uint *)(param_2 + 0xe60) = param_4;
  *(int *)(param_2 + 0xe64) = param_5;
  *(undefined1 *)(*(int *)(param_2 + 0xe40) + 0x25) =
       *(undefined1 *)(*(int *)(param_2 + 0xe44) + 0x138);
  iVar6 = *(int *)(param_2 + 0xe40);
  if (*(char *)(iVar6 + 0x26) == '\0') {
    if (*(char *)(param_2 + 0xe) == '\0') goto LAB_0c00b692;
    *(undefined1 *)(iVar6 + 0x26) = 1;
    uVar1 = 0x2009fe08;
  }
  else {
    if ((*(char *)(iVar6 + 0x26) != '\x01') || (*(char *)(param_2 + 0xe) != '\0'))
    goto LAB_0c00b692;
    *(undefined1 *)(iVar6 + 0x26) = 0;
    uVar1 = 0x2009fe1f;
  }
  func_0x0c0295c4(2,0x2009ef00,uVar1,(int)cRam2cd5489a,0x2009ef00);
LAB_0c00b692:
  FUN_0c011f54(param_1,*(undefined4 *)(param_2 + 0xe40),*(undefined4 *)(param_2 + 0x14),
               *(undefined1 *)(param_2 + 0xda1),(int)((ulonglong)uVar8 >> 0x20),uVar8);
  return;
}



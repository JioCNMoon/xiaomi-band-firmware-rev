// FUN_0c741864 @ 0xc741864  (thumb)

void FUN_0c741864(undefined4 param_1,undefined4 param_2,ushort *param_3)

{
  code *pcVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  byte bVar11;
  uint uVar12;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (4 < (byte)param_3[8] - 1) {
    param_3[1] = 0x36;
    (**(code **)(param_3 + 10))(0xd,param_3);
    return;
  }
  bVar2 = *(byte *)((int)param_3 + 0x11);
  bVar11 = bVar2 & 1;
  if (*(code **)(param_3 + 10) == (code *)0x0) {
    uVar12 = (uint)*param_3;
    puVar10 = *(undefined4 **)(*piRam2013bdbc + 0x10);
    if (puVar10 != (undefined4 *)0x0) {
      if (uVar12 - 0x80 < 0x80) {
        do {
          if ((*(ushort *)(puVar10 + 1) == uVar12) && (*(char *)((int)puVar10 + 6) != '\x01'))
          goto LAB_0c7419a4;
          puVar10 = (undefined4 *)puVar10[-2];
        } while (puVar10 != (undefined4 *)0x0);
      }
      else if (uVar12 < 0x80) {
        do {
          if ((*(ushort *)(puVar10 + 1) == uVar12) && (*(char *)((int)puVar10 + 6) == '\x01'))
          goto LAB_0c7419a4;
          puVar10 = (undefined4 *)puVar10[-2];
        } while (puVar10 != (undefined4 *)0x0);
      }
      else {
        do {
          puVar10 = (undefined4 *)puVar10[-2];
        } while (puVar10 != (undefined4 *)0x0);
      }
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc741978);
    (*pcVar1)();
  }
LAB_0c741886:
  *(byte *)((int)param_3 + 0x1f) = '\x02' - bVar11;
  iVar6 = FUN_0c7404f4(param_3 + 0xc,bVar11);
  uVar12 = 0;
  iVar7 = FUN_0c73f9e4(iVar6,0,param_3,*(undefined4 *)(param_3 + 10),*param_3,1,(char)param_3[8],0);
  uStack_2c = *(undefined4 *)(param_3 + 0xe);
  uStack_30 = *(undefined4 *)(param_3 + 0xc);
  cVar3 = *(char *)(iVar7 + 0x7a);
  iVar5 = *(int *)*piRam2013bdbc;
  iVar4 = 0;
  while (iVar9 = iVar5, iVar9 != 0) {
    while (*(char *)(iVar9 + 0x7a) != cVar3) {
      iVar9 = *(int *)(iVar9 + -8);
      if (iVar9 == 0) goto LAB_0c7418fe;
    }
    param_3[(uVar12 & 0xff) + 3] = *(ushort *)(iVar9 + 0x74);
    uVar12 = uVar12 + 1;
    iVar4 = iVar9;
    iVar5 = *(int *)(iVar9 + -8);
  }
LAB_0c7418fe:
  (**(code **)(iVar4 + 0x14))(0xd,param_3);
  if (*(int *)(iVar6 + 8) == 0) {
    uVar8 = 0x4002;
    if ((bVar2 & 1) == 0) {
      uVar8 = 1;
    }
    FUN_0c73f1cc(&uStack_30,uVar8);
  }
  else {
    FUN_0c73f1cc(*(int *)(iVar6 + 8),0x8000);
  }
  if (((int)((uint)*(byte *)(iVar6 + 0x2b) << 0x1d) < 0) && (*(char *)(iVar7 + 0x78) == '\x01')) {
    *(undefined1 *)(iVar7 + 0x78) = 0x84;
    FUN_0c741710(iVar7);
  }
  return;
LAB_0c7419a4:
  *(undefined4 *)(param_3 + 10) = *puVar10;
  goto LAB_0c741886;
}



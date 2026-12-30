// FUN_0c3da558 @ 0xc3da558  (thumb)

void FUN_0c3da558(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  ushort *puVar8;
  
  puVar7 = (ushort *)*param_1;
  if ((puVar7 != (ushort *)0x0) && (*(ushort *)(param_1 + 1) != 0)) {
    puVar8 = puVar7 + (uint)*(ushort *)(param_1 + 1) * 2;
    do {
      uVar5 = (uint)*puVar7;
      uVar1 = puVar7[1];
      cVar3 = cRam2010b9da;
      if (0x2fff < uVar5) {
        uVar6 = (uVar5 - 0x3000) / 0x300;
        iVar4 = uVar6 * 0x300;
        if (((iVar4 + 0x30c0U <= uVar5) && (uVar5 < iVar4 + 0x3300U)) && (uVar6 == 6)) {
          if (uVar5 < 0x44c0) {
            uRam2010b9d8 = 0;
            func_0x0c4c8980(0x2010b9db,0xff,0x20,0,param_4);
            cVar3 = cRam2010b9da;
          }
          else {
            uVar5 = uVar5 - 0x42c0 & 0xffff;
            cVar2 = (char)uVar1;
            if (uVar5 == 0x200) {
              uRam2010b9d8 = uRam2010b9d8 & 0xff00;
              func_0x0c4c8980(0x2010b9db,0xff,0x20,0,param_4);
              uRam2010b9d8 = CONCAT11(cVar2,(undefined1)uRam2010b9d8);
              cVar3 = cRam2010b9da;
              if (cVar2 != '\0') {
                uRam2010b9d8 = CONCAT11(cVar2,1);
              }
            }
            else {
              cVar3 = cVar2;
              if (uVar5 != 0x202) {
                *(char *)(uVar5 + 0x2010b7d7) = cVar2;
                *(char *)(uVar5 + 0x2010b7d8) = (char)(uVar1 >> 8);
                cVar3 = cRam2010b9da;
              }
            }
          }
        }
      }
      cRam2010b9da = cVar3;
      puVar7 = puVar7 + 2;
    } while (puVar8 != puVar7);
  }
  return;
}



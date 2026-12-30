// FUN_0c4760e4 @ 0xc4760e4  (thumb)

void FUN_0c4760e4(short param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 *puVar2;
  byte *pbVar3;
  bool bVar4;
  char cVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined1 auStack_38 [24];
  
  uVar8 = 0;
  iVar10 = param_1 * 3 + param_2;
  uRam200bc81f = (undefined1)param_1;
  uRam200bc7ec = param_3;
  do {
    if (param_2 == iVar10) {
      puVar2 = (undefined2 *)FUN_0c10e820(uVar8 * 3 + 0xd);
      if (puVar2 != (undefined2 *)0x0) {
        *puVar2 = 0x4000;
        puVar2[2] = 1;
        iVar10 = 0;
        *(undefined1 *)((int)puVar2 + 9) = 0x21;
        puVar2[3] = 0;
        *(undefined1 *)(puVar2 + 5) = 0;
        *(char *)(puVar2 + 6) = (char)uVar8;
        puVar6 = auStack_38;
        puVar9 = (undefined1 *)((int)puVar2 + 0xd);
        while( true ) {
          if ((int)uVar8 <= iVar10) break;
          iVar10 = iVar10 + 1;
          *puVar9 = *puVar6;
          puVar9[1] = puVar6[1];
          puVar9[2] = puVar6[2];
          puVar6 = puVar6 + 3;
          puVar9 = puVar9 + 3;
        }
        puVar6 = (undefined1 *)((int)puVar2 + 0xd) + (uVar8 * 3 - (int)(puVar2 + 6));
        *(char *)((int)puVar2 + 0xb) = (char)puVar6;
        puVar2[1] = ((ushort)puVar6 & 0xff) + 3;
        FUN_0c118098();
      }
      return;
    }
    uVar7 = (uint)*(byte *)(param_2 + 2);
    if (uVar7 < 4) {
      if ((1 << uVar7 & (uint)uRam200bc81a) == 0) {
        return;
      }
    }
    else {
      cVar5 = '\x05';
      bVar4 = false;
      pbVar3 = (byte *)0x200bc813;
      do {
        pbVar3 = pbVar3 + 1;
        cVar5 = cVar5 + -1;
        if (*pbVar3 == uVar7) {
          bVar4 = true;
        }
      } while (cVar5 != '\0');
      if (!bVar4) {
        return;
      }
    }
    if (uVar8 < 8) {
      iVar1 = uVar8 * 3;
      uVar8 = uVar8 + 1 & 0xff;
      func_0x0c4349f0(auStack_38 + iVar1,param_2,3);
    }
    param_2 = param_2 + 3;
  } while( true );
}



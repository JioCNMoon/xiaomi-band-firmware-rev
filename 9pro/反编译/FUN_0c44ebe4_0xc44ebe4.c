// FUN_0c44ebe4 @ 0xc44ebe4  (thumb)

int FUN_0c44ebe4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  byte bStack_209;
  undefined1 auStack_208 [6];
  undefined1 auStack_202 [8];
  undefined1 auStack_1fa [470];
  
  func_0x0c4349c0(auStack_208,0,0x1e0);
  bStack_209 = 10;
  iVar4 = 0;
  FUN_0c4d3e64(auStack_208,&bStack_209);
  uVar3 = (uint)bStack_209;
  puVar6 = auStack_208;
  do {
    iVar5 = iRam200a1808;
    if ((int)uVar3 <= iVar4) {
      while( true ) {
        if (iVar5 == 0x200a1804) {
          return 0;
        }
        iVar1 = FUN_0c3451cc(iVar5 + 8,param_1);
        if (iVar1 != 0) break;
        iVar5 = *(int *)(iVar5 + 4);
      }
      func_0x0c4349f0(param_2,iVar5 + 0x17,0x1f);
      uVar2 = *(undefined1 *)(iVar5 + 0x36);
LAB_0c44ec64:
      *param_4 = uVar2;
      return iVar1;
    }
    iVar1 = FUN_0c3451cc(puVar6,param_1);
    puVar6 = puVar6 + 0x30;
    if (iVar1 != 0) {
      func_0x0c4349f0(param_2,auStack_1fa + iVar4 * 0x30,0x1f);
      uVar2 = auStack_202[iVar4 * 0x30];
      goto LAB_0c44ec64;
    }
    iVar4 = iVar4 + 1;
  } while( true );
}



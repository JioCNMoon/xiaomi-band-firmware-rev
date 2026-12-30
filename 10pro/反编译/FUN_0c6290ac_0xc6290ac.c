// FUN_0c6290ac @ 0xc6290ac  (thumb)

undefined4 FUN_0c6290ac(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  undefined1 auStack_230 [528];
  
  iVar1 = FUN_0c6090a4();
  iVar2 = FUN_0c60c630(param_1,auStack_230,iVar1);
  if (0 < iVar1) {
    puVar5 = (undefined1 *)(iVar2 + -1);
    iVar2 = 1;
    do {
      while( true ) {
        uVar6 = FUN_0c60c3e8(param_1,iVar2);
        uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
        if (uVar3 != 0 || uVar3 < (0xff < (uint)uVar6)) break;
        iVar2 = iVar2 + 1;
        puVar5 = puVar5 + 1;
        *puVar5 = (char)uVar6;
        if (iVar1 < iVar2) goto LAB_0c6290f4;
      }
      iVar4 = iVar2 + 1;
      FUN_0c60b8d8(param_1,iVar2,0x2cc0624c);
      puVar5 = puVar5 + 1;
      *puVar5 = (char)uVar6;
      iVar2 = iVar4;
    } while (iVar4 <= iVar1);
  }
LAB_0c6290f4:
  FUN_0c60c584(auStack_230,iVar1);
  return 1;
}



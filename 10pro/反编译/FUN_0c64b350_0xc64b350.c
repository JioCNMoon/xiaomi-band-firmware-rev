// FUN_0c64b350 @ 0xc64b350  (thumb)

void FUN_0c64b350(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  FUN_0c130d20(6,0x2cc14350,0x2cb9da58,0x2cd4aaa0,*param_2);
  uStack_20 = uRam2cd4ac20;
  uStack_1c = (undefined2)uRam2cd4ac24;
  FUN_0c64a390(param_1,&uStack_20);
  iVar1 = FUN_0c64a4d0(param_1);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cc1436c,0x2cb9da58,0x2cd4aaa0,param_1);
  }
  else {
    switch(*param_2) {
    case 1:
    case 2:
      iVar1 = FUN_0c64d9c8(&uStack_20);
      if (iVar1 != 0) {
        *(undefined1 *)(iVar1 + 0x3b) = 1;
        return;
      }
      break;
    case 3:
    case 7:
      iVar2 = FUN_0c64d9c8(&uStack_20);
      if (iVar2 != 0) {
        *(undefined1 *)(iVar2 + 0x3b) = 0;
      }
      FUN_0c64ab74(param_1,*(undefined1 *)(iVar1 + 0x3e));
      FUN_0c650a10();
      FUN_0c64df18(&uStack_20,2);
      FUN_0c641600(&uStack_20,6,0,param_1);
      *(undefined1 *)(iVar1 + 0x3a) = 1;
      FUN_0c64b280(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x14),
                   *(undefined1 *)(iVar1 + 0x3e));
      break;
    case 4:
    case 8:
      iVar2 = FUN_0c64d9c8(&uStack_20);
      if (iVar2 != 0) {
        *(undefined1 *)(iVar2 + 0x3b) = 0;
      }
      uVar4 = (uint)(byte)param_2[4];
      FUN_0c130d20(6,0x2cc1438c,0x2cb9da58,0x2cd4aa88,uVar4);
      if (7 < uVar4) {
        cVar3 = 'd';
LAB_0c64b40c:
        FUN_0c64de70(&uStack_20,cVar3);
        FUN_0c64db70(&uStack_20);
        return;
      }
      cVar3 = *(char *)(uVar4 + 0x2cd4a78c);
      if (cVar3 != '\x04') {
        if (cVar3 != '\x06') goto LAB_0c64b40c;
        FUN_0c130d20(6,0x2cc143a8,0x2cb9da58,0x2cd4aaa0,iVar1 + 0x18,*(undefined1 *)(iVar1 + 0x3e));
        FUN_0c71d504(param_1,iVar1 + 0x18,*(undefined1 *)(iVar1 + 0x3d),
                     *(undefined1 *)(iVar1 + 0x3e),*(undefined2 *)(iVar1 + 0x38),0,0,&UNK_0c70b351);
      }
    }
  }
  return;
}



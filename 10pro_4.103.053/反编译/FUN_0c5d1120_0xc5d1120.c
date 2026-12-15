// FUN_0c5d1120 @ 0xc5d1120  (thumb)

void FUN_0c5d1120(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  char cVar6;
  undefined4 uVar7;
  uint uStack_28;
  undefined4 *puStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_4;
  
  uStack_28 = 0;
  puStack_24 = (undefined4 *)0x0;
  uStack_20 = 0;
  uStack_1c = 0;
  uVar7 = *(undefined4 *)(param_1 + 0x2c);
  FUN_0ca61a5c(1,&uStack_28);
  uVar2 = (uint)((ulonglong)uStack_28 * 1000000000);
  func_0x0c596a18(uVar7,*(undefined1 *)(param_2 + 8),uVar2 + uStack_20,
                  (int)puStack_24 * 1000000000 + (int)((ulonglong)uStack_28 * 1000000000 >> 0x20) +
                  ((int)uStack_20 >> 0x1f) + (uint)CARRY4(uVar2,uStack_20),
                  *(undefined1 *)(param_2 + 8));
  if ((cRam201041cb != '\x01') && (cRam201041cc != '\x01')) {
    return;
  }
  uVar2 = (uint)*(byte *)(param_1 + 0x74);
  uVar3 = (uint)*(byte *)(param_1 + 0x72);
  FUN_0ca4ef40(6,0,0x2cc3c984,0x2cc30850,*(undefined1 *)(param_2 + 8),uVar3,uVar2);
  if (*(char *)(param_2 + 8) != '\0') {
    if ((*(char *)(param_1 + 0x72) != '\x01') || (*(char *)(param_1 + 0x74) != '\0')) {
      return;
    }
    cVar6 = *(char *)(param_1 + 0x73);
    if (cVar6 != '\0') {
      if (cVar6 == '\x02') {
        FUN_0c54f0a8(param_1,uRam2cdbc564,0x19,400000,2);
        cVar6 = *(char *)(param_1 + 0x73);
        *(undefined2 *)(param_1 + 0x74) = 0x201;
      }
      else if (cVar6 == '\x03') {
        FUN_0c54f0a8(param_1,uRam2cdbc564,0x19,1,0);
        cVar6 = *(char *)(param_1 + 0x73);
        *(undefined2 *)(param_1 + 0x74) = 0x301;
      }
      else if (cVar6 == '\x01') {
        FUN_0c54f0a8(param_1,uRam2cdbc564,0x19,400000,0);
        cVar6 = *(char *)(param_1 + 0x73);
        *(undefined2 *)(param_1 + 0x74) = 0x101;
      }
      FUN_0ca4ef40(6,0,0x2cc3c84c,0x2cc30850,cVar6,uVar3,uVar2);
      return;
    }
    uVar7 = 3;
    uVar4 = 0x2cc3c864;
    goto LAB_0c5d121e;
  }
  if (*(char *)(param_1 + 0x74) != '\x01') {
    return;
  }
  cVar6 = *(char *)(param_1 + 0x75);
  if (cVar6 == '\x02') {
    uVar5 = 2;
LAB_0c5d1208:
    FUN_0c54f124(param_1,uRam2cdbc564,0x19,uVar5);
    *(undefined2 *)(param_1 + 0x74) = 0;
  }
  else {
    if (cVar6 == '\x03') {
      uVar5 = 1;
      goto LAB_0c5d1208;
    }
    if (cVar6 == '\x01') {
      uVar5 = 0;
      goto LAB_0c5d1208;
    }
  }
  uVar7 = 6;
  uVar4 = 0x2cc3c888;
LAB_0c5d121e:
  uStack_4 = 0x2cc30850;
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(uVar7,0,uVar4,&puStack_24);
  }
  return;
}



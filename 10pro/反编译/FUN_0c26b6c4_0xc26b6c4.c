// FUN_0c26b6c4 @ 0xc26b6c4  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined1 * FUN_0c26b6c4(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined1 *puVar8;
  undefined1 auStack_f0 [204];
  
  iVar3 = iRam200c9c74;
  if (iRam200c9c74 == 0x2ccf6b68) {
    iVar3 = iRam200c9c6c;
  }
  puVar8 = uRam201035a0;
  if (iRam2010366c != iVar3) {
    piVar7 = &iRam200c9c6c;
    uRam201035a4 = 0;
    iRam2010366c = iVar3;
    if (iRam200c9c6c == 0) {
      puVar8 = (undefined1 *)0x0;
    }
    else {
      puVar8 = &uRam201035a4;
      iVar3 = iRam200c9c6c;
      do {
        iVar1 = iRam2010366c;
        iVar2 = (**(code **)(iVar3 + 0x18))(auStack_f0,200);
        if (iVar2 != 0) {
          uVar6 = 0x2cc124d0;
          if (puVar8 == &uRam201035a4) {
            uVar6 = 0x2cb31d9c;
          }
          if (iVar1 == iVar3) {
            uVar4 = 0x2cb31d9c;
            uVar5 = uVar4;
          }
          else {
            uVar5 = 0x2cb39ff8;
            uVar4 = 0x2cc8c9e0;
          }
          iVar3 = wakeup_next_send(puVar8,(int)&iRam2010366c - (int)puVar8,0x2cb47998,uVar6,uVar5,
                                   auStack_f0,uVar4);
          puVar8 = puVar8 + iVar3;
        }
        piVar7 = piVar7 + 1;
        iVar3 = *piVar7;
      } while (iVar3 != 0);
      puVar8 = puVar8 + -0x201035a4;
    }
  }
  if (param_2 != (undefined1 *)0x0) {
    uRam201035a0 = puVar8;
    if (param_2 <= puVar8) {
      param_2 = param_2 + -1;
      FUN_0c130bd8(param_1,&uRam201035a4,param_2);
      param_2[param_1] = 0;
      return param_2;
    }
    func_0x0c4c7f10(param_1,&uRam201035a4);
    return puVar8;
  }
  uRam201035a0 = puVar8;
  return (undefined1 *)0x0;
}



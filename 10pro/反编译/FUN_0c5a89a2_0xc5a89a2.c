// FUN_0c5a89a2 @ 0xc5a89a2  (thumb)

void FUN_0c5a89a2(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar1 = iRam2011f9bc;
  handle_system_event(uRam2011f9c0);
  FUN_0c40a950(*puRam2011fa08,uRam2011f9c8);
  func_0x0c4c9490(puRam2011fa08[1],uRam2011f9c4);
  if (0 < iVar1) {
    iVar3 = 0;
    puVar5 = (undefined4 *)0x2011f9e8;
    do {
      while( true ) {
        iVar4 = iVar3 + 2;
        puVar5 = puVar5 + 1;
        widget_allday_result_enable(puRam2011fa08[iVar4],*puVar5);
        if (cRam2011f9e8 != '\0') {
          uVar2 = FUN_0c408ae0(puRam2011fa08[iVar4]);
          func_0x0c4c8d60(uVar2,*puVar5,*(undefined4 *)(iVar3 * 4 + 0x2011f9cc));
        }
        if (iVar3 != 0) break;
        func_0x0c4c8ef0(puRam2011fa08[2],puRam2011fa08[1],0xe,0,0x19);
        if (iVar1 == 1) {
          return;
        }
        iVar3 = 1;
      }
      iVar3 = iVar3 + 1;
      func_0x0c4c8ef0(puRam2011fa08[iVar4],puRam2011fa08[iVar3],0xe,0,8);
    } while (iVar1 != iVar3);
  }
  return;
}



// FUN_0c66c6d8 @ 0xc66c6d8  (thumb)

void FUN_0c66c6d8(int param_1,int param_2)

{
  undefined1 uVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined1 auStack_324 [260];
  undefined1 auStack_220 [260];
  undefined1 auStack_11c [264];
  
  uVar1 = (undefined1)param_2;
  if (param_1 == 0) {
    if (bRam20128754 == 1) {
      if (param_2 == 0) {
        FUN_0c660c30(0,0x100);
      }
      else {
        puVar3 = (undefined4 *)FUN_0c660614(10);
        if (puVar3 != (undefined4 *)0x0) {
          FUN_0c660c6c();
          *puVar3 = 0x4300;
          puVar3[1] = 0;
          *(char *)(puVar3 + 2) = (char)param_1;
          *(undefined1 *)((int)puVar3 + 9) = uVar1;
          FUN_0c6609d0(0,0,puVar3);
          FUN_0c660c58();
        }
      }
    }
  }
  else if (param_1 - 1U < 6) {
    if (param_2 == 3) {
      if ((pcRam201286cc != (code *)0x0) &&
         (auStack_324[0] = uVar1, (*pcRam201286cc)(0x500f,auStack_324), bRam20128754 < 4)) {
        func_0x0c4c8980(auStack_220,0,0x104);
        bVar2 = (byte)uRam20128624;
        if ((uRam20128624 & 2) == 0) {
          FUN_0c66ec40(0x20128628);
          bVar2 = bVar2 & 2;
          if (bRam20128754 - 1 < 2) {
            (**(code **)(iRam201287f8 + 0xc))();
            return;
          }
        }
        else {
          bVar2 = 8;
        }
        bRam20128754 = bVar2;
        auStack_11c[0] = 3;
        if (pcRam201286cc != (code *)0x0) {
          (*pcRam201286cc)(0x5000,auStack_11c);
        }
      }
    }
    else {
      puVar3 = (undefined4 *)FUN_0c660614(10);
      if (puVar3 != (undefined4 *)0x0) {
        FUN_0c660c6c();
        puVar3[1] = 0;
        *puVar3 = 0x4300;
        *(char *)(puVar3 + 2) = (char)param_1;
        *(undefined1 *)((int)puVar3 + 9) = uVar1;
        FUN_0c6609d0(0,0,puVar3);
        FUN_0c660c58();
      }
    }
  }
  return;
}



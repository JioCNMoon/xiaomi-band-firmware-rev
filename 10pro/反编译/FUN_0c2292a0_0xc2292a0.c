// FUN_0c2292a0 @ 0xc2292a0  (FUN_0c3a2658)

int * FUN_0c2292a0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    puVar3 = (undefined4 *)func_0x0c1245bc();
    uVar4 = func_0x0c1306fc(*puVar3);
    func_0x0c12a810(0x2cb3f268,uVar4,0x2cb3f234,0x21e,0x2cb3fac4);
  }
  else if (param_2 == 0) {
    puVar3 = (undefined4 *)func_0x0c1245bc();
    uVar4 = func_0x0c1306fc(*puVar3);
    func_0x0c12a810(0x2cb3f268,uVar4,0x2cb3f234,0x21f,0x2cb3fad0);
  }
  else {
    piVar1 = (int *)FUN_0c138fcc(1,0x30);
    if (piVar1 == (int *)0x0) {
      puVar3 = (undefined4 *)func_0x0c1245bc();
      uVar4 = func_0x0c1306fc(*puVar3);
      func_0x0c12a810(0x2cb3f268,uVar4,0x2cb3f234,0x221,0x2cb3fadc);
    }
    else {
      iVar2 = func_0x0c135784(param_1,0);
      if (iVar2 == 0) {
        iVar2 = func_0x0c22a918(param_1);
        piVar1[2] = iVar2;
        if (iVar2 == 0) {
          puVar3 = (undefined4 *)func_0x0c1245bc();
          uVar4 = func_0x0c1306fc(*puVar3);
          func_0x0c12a810(0x2cb3f268,uVar4,0x2cb3f234,0x224,0x2cb3fb3c);
        }
        else {
          iVar2 = func_0x0c22a974(iVar2,piVar1 + 4);
          if (iVar2 == 0) {
            iVar2 = func_0x0c1306b4(param_1);
            *piVar1 = iVar2;
            if (iVar2 == 0) {
              puVar3 = (undefined4 *)func_0x0c1245bc();
              uVar4 = func_0x0c1306fc(*puVar3);
              func_0x0c12a810(0x2cb3f268,uVar4,0x2cb3f234,0x229,0x2cb3fbc8);
            }
            else {
              iVar2 = func_0x0c1306b4(param_2);
              piVar1[1] = iVar2;
              if (iVar2 != 0) {
                return piVar1;
              }
              puVar3 = (undefined4 *)func_0x0c1245bc();
              uVar4 = func_0x0c1306fc(*puVar3);
              func_0x0c12a810(0x2cb3f268,uVar4,0x2cb3f234,0x22a,0x2cb3fbf8);
            }
          }
          else {
            puVar3 = (undefined4 *)func_0x0c1245bc();
            uVar4 = func_0x0c1306fc(*puVar3);
            func_0x0c12a810(0x2cb3f268,uVar4,0x2cb3f234,0x225,0x2cb3fb74);
          }
        }
      }
      else {
        puVar3 = (undefined4 *)func_0x0c1245bc();
        uVar4 = func_0x0c1306fc(*puVar3);
        func_0x0c12a810(0x2cb3f268,uVar4,0x2cb3f234,0x223,0x2cb3fb20);
      }
      func_0x0c22a928(piVar1[2]);
      ssh(piVar1[1]);
      ssh(*piVar1);
      ssh(piVar1);
    }
  }
  return (int *)0x0;
}



/* LOG10E @ 0xc4056cc */

/* WARNING: Instruction at (ram,0x0c4055e4) overlaps instruction at (ram,0x0c4055e2)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 LOG10E(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char *unaff_r4;
  char *pcVar9;
  undefined1 *unaff_r8;
  char in_NG;
  bool in_CY;
  char in_OV;
  bool bVar10;
  
  puVar1 = puRam0c405a34;
  if (in_NG != '\0') {
    bVar10 = false;
    if (in_OV == '\0') {
code_r0x0c4055e8:
      if (bVar10) {
code_r0x0c4055ea:
        iVar4 = func_0x0c21bd80(_DAT_0c4056d8);
        goto joined_r0x0c4055f2;
      }
    }
    else {
      if ((in_CY) || (!in_CY)) {
        uVar5 = func_0x0c4055a8(0x10);
        return uVar5;
      }
      iVar4 = func_0x0c21bd80();
      if (iVar4 == 0) {
        iVar4 = func_0x0c21bd80(uRam0c4056c8);
        if (iVar4 != 0) goto code_r0x0c405634;
code_r0x0c4055cc:
        iVar4 = func_0x0c21bd80(_LOG10E);
        if (iVar4 != 0) goto code_r0x0c405650;
code_r0x0c4055d6:
        iVar4 = func_0x0c21bd80(uRam0c4056d0);
      }
      else {
        func_0x0c130d74(3,uRam0c4056ec,uRam0c4056e4,uRam0c4056e0);
        func_0x0c223a30(uRam0c4056c4);
        iVar4 = func_0x0c21bd80(uRam0c4056c8);
        if (iVar4 == 0) goto code_r0x0c4055cc;
code_r0x0c405634:
        func_0x0c130d74(3,uRam0c4056f0,uRam0c4056e4,uRam0c4056e0);
        func_0x0c223a30(uRam0c4056c8);
        iVar4 = func_0x0c21bd80(_LOG10E);
        if (iVar4 == 0) goto code_r0x0c4055d6;
code_r0x0c405650:
        func_0x0c130d74(3,uRam0c4056f4,uRam0c4056e4,uRam0c4056e0);
        func_0x0c223a30(_LOG10E);
        iVar4 = func_0x0c21bd80(uRam0c4056d0);
      }
      if (iVar4 == 0) {
        iVar4 = func_0x0c21bd80(uRam0c4056d4);
        bVar10 = iVar4 == 0;
        goto code_r0x0c4055e8;
      }
      func_0x0c130d74(3,uRam0c4056f8,uRam0c4056e4,uRam0c4056e0);
      func_0x0c223a30(uRam0c4056d0);
      iVar4 = func_0x0c21bd80(uRam0c4056d4);
      if (iVar4 == 0) goto code_r0x0c4055ea;
    }
    func_0x0c130d74(3,uRam0c4056fc,uRam0c4056e4,uRam0c4056e0);
    func_0x0c223a30(uRam0c4056d4);
    iVar4 = func_0x0c21bd80(_DAT_0c4056d8);
joined_r0x0c4055f2:
    if (iVar4 == 0) {
      *puRam0c4056dc = 0;
      return 0;
    }
    func_0x0c130d74(3,uRam0c405700,uRam0c4056e4,uRam0c4056e0);
    uVar5 = func_0x0c223a30(_DAT_0c4056d8);
    *puRam0c4056dc = 0;
    return uVar5;
  }
  iVar4 = param_1 << 5;
  func_0x0c2239e8(*puRam0c405a34,uRam0c405a38,param_3,param_1 << 8);
  func_0x0c2239e8(*puVar1,uRam0c405a3c);
  func_0x0c2239e8(*puVar1,uRam0c405a40);
  func_0x0c2239e8(*puVar1,uRam0c405a44);
  func_0x0c2239e8(*puVar1,uRam0c405a48);
  func_0x0c2239e8(*puVar1,uRam0c405a4c);
  func_0x0c2239e8(*puVar1,uRam0c405a50);
  *unaff_r8 = 0;
  pcVar9 = pcRam0c405d84;
  switch(*unaff_r4) {
  case '\0':
  case '\x02':
    iVar6 = func_0x0c52b088();
    pcVar9 = pcRam0c405a84;
    if (iVar6 != 0) {
      uVar5 = func_0x0c31b99c(*unaff_r4 + '\x1e',iVar4,0);
      func_0x0c52b074(0);
      *puRam0c40612c = 1;
      return uVar5;
    }
    if ((*unaff_r4 == '\x02') && (*pcRam0c405a84 != '\0')) {
      func_0x0c130d74(3,uRam0c405a78,uRam0c405a60,uRam0c405a5c);
      *pcVar9 = '\0';
      iVar4 = func_0x0c9e0c18();
      if (iVar4 == 2) {
        uVar5 = 2;
      }
      else {
        uVar5 = 1;
      }
      func_0x0c31b99c(0x20,uVar5,0);
      return 0;
    }
  case '\x04':
    iVar6 = func_0x0c52b088();
    pcVar9 = pcRam0c406110;
    if (iVar6 != 0) {
      uVar5 = func_0x0c31b99c(*unaff_r4 + '\x1e',iVar4,0);
      func_0x0c52b074(0);
      *pcRam0c406110 = '\x01';
      return uVar5;
    }
    if ((*unaff_r4 == '\x04') && (*pcRam0c406110 != '\0')) {
      func_0x0c130d74(3,uRam0c4060ec,uRam0c4060e8,uRam0c4060e4);
      *pcVar9 = '\0';
      iVar4 = func_0x0c9e0c18();
      if (iVar4 == 2) {
        uVar5 = 2;
      }
      else {
        uVar5 = 1;
      }
      func_0x0c31b99c(0x22,uVar5,0);
      return 0;
    }
code_r0x0c4058ec:
    pcVar9 = pcRam0c405a54;
    if (*pcRam0c405a54 == '\x05') {
      func_0x0c130d74(3,uRam0c4060f4,uRam0c4060e8,uRam0c4060e4);
      return 0;
    }
    iVar6 = func_0x0c52b088();
    if (iVar6 == 0) {
code_r0x0c405900:
      if (*pcVar9 == '\x06') {
        func_0x0c130d74(3,uRam0c4060fc,uRam0c4060e8,uRam0c4060e4);
        return 0;
      }
      iVar6 = func_0x0c52b088();
      pcVar2 = pcRam0c405a70;
      if (iVar6 != 0) {
        iVar6 = func_0x0c52b000();
        if (iVar6 == 0) {
          uVar5 = func_0x0c31b99c(*unaff_r4 + '\x1d',iVar4,0);
        }
        else {
          func_0x0c130d74(3,uRam0c405d98,uRam0c405d94,uRam0c405d88);
          func_0x0c52afec(0);
          iVar4 = func_0x0c21bd80(uRam0c405dd4);
          if (iVar4 != 0) {
            func_0x0c130d74(3,uRam0c4061fc,uRam0c4061f0,uRam0c4061ec);
            func_0x0c223a30(uRam0c40620c);
          }
          iVar4 = func_0x0c21bd80(uRam0c405dd4);
          if (iVar4 == 0) {
            func_0x0c130d74(3,uRam0c405dd8,uRam0c405d94,uRam0c405d88);
            iVar4 = func_0x0c9e0c18();
            if (iVar4 == 2) {
              uVar5 = 2;
            }
            else {
              uVar5 = 1;
            }
            func_0x0c31b99c(0x24,uVar5,0);
            uVar7 = uRam0c405dd4;
            uVar5 = uRam0c405dbc;
            *pcVar9 = '\x06';
            func_0x0c223bd8(uVar7,uVar5,0x244,0);
          }
          else {
            func_0x0c130d74(3,uRam0c406158,uRam0c405d94,uRam0c405d88);
            func_0x0c223d70(uRam0c40615c);
          }
          uVar5 = 0;
        }
        func_0x0c52b074(0);
        *puRam0c405ddc = 1;
        return uVar5;
      }
      if ((*unaff_r4 == '\a') && (*pcRam0c405a70 != '\0')) {
        func_0x0c130d74(3,uRam0c405a74,uRam0c405a60,uRam0c405a5c);
        *pcVar2 = '\0';
        iVar4 = func_0x0c9e0c18();
        if (iVar4 == 2) {
          uVar5 = 2;
        }
        else {
          uVar5 = 1;
        }
        func_0x0c31b99c(0x24,uVar5,0);
        return 0;
      }
code_r0x0c405844:
      iVar6 = func_0x0c52b088();
      pcVar9 = pcRam0c406104;
      if (iVar6 != 0) {
        uVar5 = func_0x0c31b99c(*unaff_r4 + '\x1d',iVar4,0);
        func_0x0c52b074(0);
        *pcRam0c406104 = '\x01';
        return uVar5;
      }
      if ((*unaff_r4 == '\n') && (*pcRam0c406104 != '\0')) {
        func_0x0c130d74(3,uRam0c4060e0,uRam0c4060e8,uRam0c4060e4);
        *pcVar9 = '\0';
        iVar4 = func_0x0c9e0c18();
        if (iVar4 == 2) {
          uVar5 = 2;
        }
        else {
          uVar5 = 1;
        }
        func_0x0c31b99c(0x27,uVar5,0);
        return 0;
      }
code_r0x0c40585a:
      pcVar9 = pcRam0c405a54;
      if (*pcRam0c405a54 == '\x01') {
        func_0x0c130d74(3,uRam0c4060f0,uRam0c4060e8,uRam0c4060e4);
        return 0;
      }
      iVar6 = func_0x0c52b088();
      if (iVar6 == 0) {
code_r0x0c4057ea:
        if (*pcVar9 == '\x03') {
          func_0x0c130d74(3,uRam0c4060f8,uRam0c4060e8,uRam0c4060e4);
          return 0;
        }
        iVar6 = func_0x0c52b088();
        pcVar2 = pcRam0c405a80;
        if (iVar6 != 0) {
          iVar6 = func_0x0c52b000();
          if (iVar6 == 0) {
            uVar5 = func_0x0c31b99c(*unaff_r4 + '\x1d',iVar4,0);
          }
          else {
            func_0x0c130d74(3,uRam0c405d98,uRam0c405d94,uRam0c405d88);
            func_0x0c52afec(0);
            iVar4 = func_0x0c21bd80(uRam0c405dc8);
            if (iVar4 != 0) {
              func_0x0c130d74(3,uRam0c406204,uRam0c4061f0,uRam0c4061ec);
              func_0x0c223a30(uRam0c406208);
            }
            iVar4 = func_0x0c21bd80(uRam0c405dc8);
            if (iVar4 == 0) {
              func_0x0c130d74(3,uRam0c405dcc,uRam0c405d94,uRam0c405d88);
              iVar4 = func_0x0c9e0c18();
              if (iVar4 == 2) {
                uVar5 = 2;
              }
              else {
                uVar5 = 1;
              }
              func_0x0c31b99c(0x2d,uVar5,0);
              uVar7 = uRam0c405dc8;
              uVar5 = uRam0c405dbc;
              *pcVar9 = '\x03';
              func_0x0c223bd8(uVar7,uVar5,0x6f4,0);
            }
            else {
              func_0x0c130d74(3,uRam0c406150,uRam0c405d94,uRam0c405d88);
              func_0x0c223d70(uRam0c406154);
            }
            uVar5 = 0;
          }
          func_0x0c52b074(0);
          *puRam0c405dd0 = 1;
          return uVar5;
        }
        if (*unaff_r4 == '\r') {
          func_0x0c130d74(3,uRam0c406134,uRam0c4060e8,uRam0c4060e4);
          iVar4 = func_0x0c9e0c18();
          if (iVar4 == 2) {
            uVar5 = 2;
          }
          else {
            uVar5 = 1;
          }
          func_0x0c31b99c(0x1a,uVar5,0);
          return 0;
        }
        if ((*unaff_r4 == '\x10') && (*pcRam0c405a80 != '\0')) {
          func_0x0c130d74(3,uRam0c405a58,uRam0c405a60,uRam0c405a5c);
          *pcVar2 = '\0';
          iVar4 = func_0x0c9e0c18();
          if (iVar4 == 2) {
            uVar5 = 2;
          }
          else {
            uVar5 = 1;
          }
          func_0x0c31b99c(0x2d,uVar5,0);
          return 0;
        }
code_r0x0c405b76:
        if (*pcVar9 == '\x02') {
          func_0x0c130d74(3,uRam0c40610c,uRam0c4060e8,uRam0c4060e4);
          return 0;
        }
        iVar6 = func_0x0c52b088();
        if (iVar6 == 0) {
code_r0x0c405b24:
          if (*pcVar9 == '\x04') {
            func_0x0c130d74(3,uRam0c406100,uRam0c4060e8,uRam0c4060e4);
            return 0;
          }
          iVar6 = func_0x0c52b088();
          pcVar2 = pcRam0c405de0;
          if (iVar6 != 0) {
            iVar6 = func_0x0c52b000();
            if (iVar6 == 0) {
              uVar5 = func_0x0c31b99c(*unaff_r4 + '\f',iVar4,0);
            }
            else {
              func_0x0c130d74(3,uRam0c406114,uRam0c4060e8,uRam0c4060e4);
              func_0x0c52afec(0);
              iVar4 = func_0x0c21bd80(uRam0c406118);
              if (iVar4 != 0) {
                func_0x0c130d74(3,uRam0c406210,uRam0c4061f0,uRam0c4061ec);
                func_0x0c223a30(uRam0c406214);
              }
              iVar4 = func_0x0c21bd80(uRam0c406118);
              if (iVar4 == 0) {
                func_0x0c130d74(3,uRam0c40611c,uRam0c4060e8,uRam0c4060e4);
                iVar4 = func_0x0c9e0c18();
                if (iVar4 == 2) {
                  uVar5 = 2;
                }
                else {
                  uVar5 = 1;
                }
                func_0x0c31b99c(0x1f,uVar5,0);
                uVar7 = uRam0c406120;
                uVar5 = uRam0c406118;
                *pcVar9 = '\x04';
                func_0x0c223bd8(uVar5,uVar7,700,0);
              }
              else {
                func_0x0c130d74(3,uRam0c406160,uRam0c4060e8,uRam0c4060e4);
                func_0x0c223d70(uRam0c406118);
              }
              uVar5 = 0;
            }
            func_0x0c52b074(0);
            *puRam0c406124 = 1;
            return uVar5;
          }
          if ((*unaff_r4 == '\x13') && (*pcRam0c405de0 != '\0')) {
            func_0x0c130d74(3,uRam0c405db0,uRam0c405d94,uRam0c405d88);
            *pcVar2 = '\0';
            iVar4 = func_0x0c9e0c18();
            if (iVar4 == 2) {
              uVar5 = 2;
            }
            else {
              uVar5 = 1;
            }
            func_0x0c31b99c(0x1f,uVar5,0);
            return 0;
          }
code_r0x0c405a8a:
          if (*pcVar9 == '\a') {
            func_0x0c130d74(3,uRam0c406108,uRam0c4060e8,uRam0c4060e4);
            return 0;
          }
          iVar6 = func_0x0c52b088();
          if (iVar6 == 0) {
            uVar5 = func_0x0c31b99c(*unaff_r4 + '\t',iVar4,0);
            return uVar5;
          }
          func_0x0c130d74(3,uRam0c405d90,uRam0c405d8c,uRam0c405d88);
          iVar4 = func_0x0c52b000();
          if (iVar4 == 0) {
            func_0x0c52b234();
            uVar5 = func_0x0c52b0cc();
            *puRam0c406130 = uVar5;
            func_0x0c52b348();
            return 0;
          }
          func_0x0c130d74(3,uRam0c405d98,uRam0c405d94,uRam0c405d88);
          func_0x0c52afec(0);
          iVar4 = func_0x0c21bd80(uRam0c405d9c);
          if (iVar4 != 0) {
            func_0x0c130d74(3,uRam0c406164,uRam0c4060e8,uRam0c4060e4);
            func_0x0c223a30(uRam0c40613c);
          }
          iVar4 = func_0x0c21bd80(uRam0c405d9c);
          uVar8 = uRam0c405da0;
          uVar7 = uRam0c405d94;
          uVar5 = uRam0c405d88;
          if (iVar4 == 0) {
            *pcVar9 = '\a';
            func_0x0c130d74(3,uVar8,uVar7,uVar5);
            uVar5 = func_0x0c52b0cc();
            *puRam0c405da4 = uVar5;
            func_0x0c52b348();
            uVar5 = func_0x0c52b0b8();
            func_0x0c130d74(3,uRam0c405da8,uRam0c405d94,uRam0c405d88);
            func_0x0c223bd8(uRam0c405d9c,uRam0c405dac,uVar5,0);
            return 0;
          }
          func_0x0c130d74(3,uRam0c406138,uRam0c4060e8,uRam0c4060e4);
          func_0x0c223d70(uRam0c40613c);
          return 0;
        }
        iVar6 = func_0x0c52b000();
        if (iVar6 == 0) {
          uVar5 = func_0x0c31b99c(*unaff_r4 + ' ',iVar4,0);
          goto code_r0x0c405c00;
        }
        func_0x0c130d74(3,uRam0c405d98,uRam0c405d94,uRam0c405d88);
        func_0x0c52afec(0);
        iVar4 = func_0x0c21bd80(uRam0c405db4);
        if (iVar4 != 0) {
          func_0x0c130d74(3,uRam0c406218,uRam0c4061f0,uRam0c4061ec);
          func_0x0c223a30(uRam0c40621c);
        }
        iVar4 = func_0x0c21bd80(uRam0c405db4);
        if (iVar4 == 0) {
          func_0x0c130d74(3,uRam0c405db8,uRam0c405d94,uRam0c405d88);
          iVar4 = func_0x0c9e0c18();
          if (iVar4 == 2) {
            uVar5 = 2;
          }
          else {
            uVar5 = 1;
          }
          func_0x0c31b99c(0x31,uVar5,0);
          uVar5 = 0x3c28;
          cVar3 = '\x02';
          uVar7 = uRam0c405db4;
          uVar8 = uRam0c405dbc;
          goto code_r0x0c405bee;
        }
        func_0x0c130d74(3,uRam0c406168,uRam0c405d94,uRam0c405d88);
        func_0x0c223d70(uRam0c40616c);
      }
      else {
        iVar6 = func_0x0c52b000();
        if (iVar6 == 0) {
          uVar5 = func_0x0c31b99c(*unaff_r4 + '\x1a',iVar4,0);
          goto code_r0x0c405c00;
        }
        func_0x0c130d74(3,uRam0c405a64,uRam0c405a60,uRam0c405a5c);
        func_0x0c52afec(0);
        iVar4 = func_0x0c21bd80(uRam0c405a38);
        if (iVar4 != 0) {
          func_0x0c130d74(3,uRam0c4061f4,uRam0c4061f0,uRam0c4061ec);
          func_0x0c223a30(uRam0c4061f8);
        }
        iVar4 = func_0x0c21bd80(uRam0c405a38);
        if (iVar4 == 0) {
          func_0x0c130d74(3,uRam0c405a68,uRam0c405a60,uRam0c405a5c);
          iVar4 = func_0x0c9e0c18();
          if (iVar4 == 2) {
            uVar5 = 2;
          }
          else {
            uVar5 = 1;
          }
          func_0x0c31b99c(0x28,uVar5,0);
          uVar5 = 0xb54;
          cVar3 = '\x01';
          uVar7 = uRam0c405a38;
          uVar8 = uRam0c405a6c;
          goto code_r0x0c405bee;
        }
        func_0x0c130d74(3,uRam0c406140,uRam0c405a60,uRam0c405a5c);
        func_0x0c223d70(uRam0c406144);
      }
    }
    else {
      iVar6 = func_0x0c52b000();
      if (iVar6 == 0) {
        uVar5 = func_0x0c31b99c(*unaff_r4 + '\x1e',iVar4,0);
        goto code_r0x0c405c00;
      }
      func_0x0c130d74(3,uRam0c405d98,uRam0c405d94,uRam0c405d88);
      func_0x0c52afec(0);
      iVar4 = func_0x0c21bd80(uRam0c405dc0);
      if (iVar4 != 0) {
        func_0x0c130d74(3,uRam0c4061fc,uRam0c4061f0,uRam0c4061ec);
        func_0x0c223a30(uRam0c406200);
      }
      iVar4 = func_0x0c21bd80(uRam0c405dc0);
      if (iVar4 == 0) {
        func_0x0c130d74(3,uRam0c405dc4,uRam0c405d94,uRam0c405d88);
        iVar4 = func_0x0c9e0c18();
        if (iVar4 == 2) {
          uVar5 = 2;
        }
        else {
          uVar5 = 1;
        }
        func_0x0c31b99c(0x23,uVar5,0);
        uVar5 = 0x244;
        cVar3 = '\x05';
        uVar7 = uRam0c405dc0;
        uVar8 = uRam0c405dbc;
code_r0x0c405bee:
        *pcVar9 = cVar3;
        func_0x0c223bd8(uVar7,uVar8,uVar5,0);
      }
      else {
        func_0x0c130d74(3,uRam0c406148,uRam0c405d94,uRam0c405d88);
        func_0x0c223d70(uRam0c40614c);
      }
    }
    uVar5 = 0;
code_r0x0c405c00:
    func_0x0c52b074(0);
    return uVar5;
  case '\x01':
    uVar5 = func_0x0c31b99c(0x12,iVar4,0);
    return uVar5;
  case '\x03':
    uVar5 = func_0x0c31b99c(0x11,iVar4,0);
    return uVar5;
  case '\x05':
    goto code_r0x0c4058ec;
  case '\x06':
    uVar5 = func_0x0c31b99c(0x16,iVar4,0);
    return uVar5;
  case '\a':
    goto code_r0x0c405900;
  case '\b':
    iVar4 = func_0x0c9e0c18();
    if (iVar4 == 2) {
      cVar3 = *unaff_r4 + '\x1b';
    }
    else {
      cVar3 = *unaff_r4 + '\x19';
    }
    func_0x0c407304(cVar3);
    break;
  case '\t':
    func_0x0c407304(0x1a);
    break;
  case '\n':
    goto code_r0x0c405844;
  case '\v':
    func_0x0c407304(0x38);
    break;
  case '\f':
  case '\x17':
    iVar4 = func_0x0c52b000();
    if (iVar4 != 0) {
      func_0x0c52afec(0);
    }
    pcVar9 = pcRam0c405a54;
    if (*pcRam0c405a54 == '\b') {
      func_0x0c130d74(3,uRam0c406128,uRam0c4060e8,uRam0c4060e4);
    }
    else {
      iVar4 = func_0x0c52b044();
      if (iVar4 != 0) {
        cVar3 = *unaff_r4;
        *pcVar9 = '\b';
        func_0x0c407304(cVar3 + '\x1e');
        func_0x0c52b030(0);
      }
    }
    break;
  case '\r':
  case '\x10':
  case '\x16':
    pcVar9 = pcRam0c405a54;
    goto code_r0x0c4057ea;
  case '\x0e':
    goto code_r0x0c40585a;
  case '\x0f':
    uVar5 = func_0x0c31b99c(0x1e,iVar4,0);
    return uVar5;
  case '\x11':
    goto code_r0x0c405b76;
  case '\x12':
    func_0x0c407304(0x15);
    break;
  case '\x13':
    goto code_r0x0c405b24;
  case '\x14':
    goto code_r0x0c405a8a;
  case '\x15':
    uVar5 = func_0x0c31b99c(0x22,iVar4,0);
    return uVar5;
  }
  return 0;
}

